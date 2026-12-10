history_init:
keep
mov byte [side_dirty],1
mov ax,cs
add ax,1000h
mov es,ax
mov di,8000h
mov cx,20480
xor ax,ax
rep stosb
jmp restore
history_add:
keep
mov byte [wrapmode],0
mov word [logwidth],76
call log_wrap
jmp restore
log_wrap:
keep
call .clear
.read:
mov al,[si]
or al,al
jz .final
cmp al,10
je .newline
cmp al,32
jbe .space
mov di,si
xor cx,cx
.scan:
cmp byte [di],32
jbe .fit
inc di
inc cx
jmp .scan
.fit:
mov ax,bp
add ax,cx
cmp ax,[logwidth]
jbe .copy
or bp,bp
jz .copy
call .flush
.copy:
cmp bp,[logwidth]
jb .letter
call .flush
.letter:
lodsb
mov [histline+bp],al
inc bp
loop .copy
jmp .read
.space:
inc si
or bp,bp
jz .read
cmp bp,[logwidth]
jae .read
cmp byte [histline+bp-1],32
je .read
mov byte [histline+bp],32
inc bp
jmp .read
.newline:
inc si
call .flush
jmp .read
.final:
call .flush
jmp restore
.flush:
or bp,bp
jz .clear
.trim:
cmp byte [histline+bp-1],32
jne .write
dec bp
jz .clear
jmp .trim
.write:
mov byte [histline+bp],0
cmp byte [wrapmode],0
jne .side
call history_push
jmp .clear
.side:
call sidebar_push
.clear:
push cx
push di
push es
push ds
pop es
mov di,histline
mov cx,77
xor al,al
rep stosb
xor bp,bp
pop es
pop di
pop cx
ret
history_push:
keep
mov byte [side_dirty],1
mov ax,[historyhead]
mov bx,80
mul bx
mov di,ax
add di,8000h
mov ax,cs
add ax,1000h
mov es,ax
mov ax,[seconds]
stosw
mov si,histline
mov cx,77
rep movsb
xor al,al
stosb
inc word [historyhead]
and word [historyhead],255
cmp word [historycount],256
jae .scroll
inc word [historycount]
.scroll:
cmp word [logskip],0
je .done
mov ax,[historycount]
sub ax,19
jbe .done
cmp [logskip],ax
jae .done
inc word [logskip]
.done:
jmp restore
history_fetch:
keep
add ax,[historyhead]
sub ax,[historycount]
and ax,255
mov bx,80
mul bx
mov si,ax
add si,8002h
mov ax,cs
add ax,1000h
mov es,ax
mov di,textbuf
mov cx,77
.copy:
mov al,[es:si]
mov [di],al
inc si
inc di
loop .copy
mov byte [textbuf+76],0
jmp restore
sidebar_push:
keep
push ds
pop es
mov si,sidebuf+23
mov di,sidebuf
mov cx,437
rep movsb
mov cx,23
mov al,32
rep stosb
mov si,histline
mov di,sidebuf+437
mov cx,23
.copy:
lodsb
or al,al
jz .done
stosb
loop .copy
.done:
jmp restore
sidebar_draw:
keep
push ds
pop es
cmp byte [side_dirty],0
je .paint
mov byte [side_dirty],0
mov di,sidebuf
mov cx,460
mov al,32
rep stosb
mov byte [wrapmode],1
mov word [logwidth],23
mov cx,[historycount]
mov bp,0
cmp cx,20
jbe .records
mov bp,cx
sub bp,20
mov cx,20
.records:
jcxz .paint
.record:
push cx
mov ax,bp
call history_fetch
mov si,textbuf
call log_wrap
inc bp
pop cx
loop .record
.paint:
mov si,sidebuf
mov di,screen+375
mov bx,20
.row:
mov cx,23
rep movsb
add di,57
dec bx
jnz .row
jmp restore
history_draw:
keep
mov cx,[historycount]
sub cx,[logskip]
mov bp,cx
cmp cx,19
jbe .start
mov cx,19
.start:
sub bp,cx
mov word [cursor],258
mov ax,bp
inc ax
or cx,cx
jnz .number
xor ax,ax
.number:
xor dx,dx
call number
mov si,rangegap
call put
mov ax,bp
add ax,cx
call number
mov si,totalgap
call put
mov ax,[historycount]
call number
mov word [cursor],322
jcxz .done
.row:
mov ax,bp
call history_fetch
mov si,textbuf
call put
mov ax,[cursor]
xor dx,dx
mov bx,80
div bx
inc ax
mul bx
add ax,2
mov [cursor],ax
inc bp
loop .row
.done:
jmp restore
save_history:
keep
mov word [historyheader],4441h
mov word [historyheader+2],314ch
mov ax,[historyhead]
mov [historyheader+4],ax
mov ax,[historycount]
mov [historyheader+6],ax
push ds
mov ax,cs
add ax,1000h
mov ds,ax
mov si,8000h
mov cx,20480
call checksum
pop ds
mov [historyheader+8],ax
mov dx,historyfile
xor cx,cx
mov ah,3ch
int 21h
jc .done
mov bx,ax
mov dx,historyheader
mov cx,12
mov ah,40h
int 21h
cmp ax,12
jne .close
push ds
mov ax,cs
add ax,1000h
mov ds,ax
mov dx,8000h
mov cx,20480
mov ah,40h
int 21h
pop ds
.close:
mov ah,3eh
int 21h
.done:
jmp restore
load_history:
keep
mov byte [side_dirty],1
mov dx,historyfile
mov ax,3d00h
int 21h
jc .done
mov bx,ax
mov dx,historyheader
mov cx,12
mov ah,3fh
int 21h
cmp ax,12
jne .bad
cmp word [historyheader],4441h
jne .bad
cmp word [historyheader+2],314ch
jne .bad
cmp word [historyheader+4],256
jae .bad
cmp word [historyheader+6],256
ja .bad
push ds
mov ax,cs
add ax,1000h
mov ds,ax
mov dx,8000h
mov cx,20480
mov ah,3fh
int 21h
pop ds
cmp ax,20480
jne .bad
push ds
mov ax,cs
add ax,1000h
mov ds,ax
mov si,8000h
mov cx,20480
call checksum
pop ds
cmp ax,[historyheader+8]
jne .bad
mov ax,[historyheader+4]
mov [historyhead],ax
mov ax,[historyheader+6]
mov [historycount],ax
mov word [logskip],0
jmp .close
.bad:
mov word [historycount],0
mov word [historyhead],0
.close:
mov ah,3eh
int 21h
.done:
jmp restore

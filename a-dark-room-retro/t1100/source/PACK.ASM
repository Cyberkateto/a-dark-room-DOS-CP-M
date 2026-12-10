cpu 8086
bits 16
org 100h

mov ax,cs
add ax,2000h
cmp ax,[2]
ja no_memory
mov si,packed_end-1
mov di,RAW_END-1
std
mov bp,1
mov al,80h

literals:
call elias
rep movsb
call bit
jc new_offset
call elias
match:
push si
lea si,[bp+di]
rep movsb
pop si
call bit
jnc literals

new_offset:
call elias
cmp ch,1
je start
dec cx
xchg ch,cl
mov cl,[si]
dec si
shr cx,1
mov bp,cx
inc bp
mov cx,1
jnc short_match
call more
short_match:
inc cx
jmp match

start:
cld
jmp 180h

elias:
mov cx,1
again:
call bit
jnc done
more:
call bit
rcl cx,1
jmp again

bit:
shl al,1
jnz done
lodsb
rcl al,1
done:
ret

no_memory:
mov dx,need_memory
mov ah,9
int 21h
mov ax,4c01h
int 21h
need_memory db 'No RAM$'

packed:
times 0/(180h-100h-(packed-$$) >= PACK_DELTA) db 0
incbin "../../build/t1100.zx0"
packed_end:

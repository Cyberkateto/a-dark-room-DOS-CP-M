cpu 8086
bits 16
org 7c00h
jmp short start
nop
db 'T1100ADR'
dw 512
db 2
dw 1
db 2
dw 112
dw 1440
db 0f9h
dw 3,9,2,0
times 62-($-$$) db 0
start:
cli
xor ax,ax
mov ss,ax
mov sp,7c00h
mov ds,ax
sti
cld
mov si,message
mov bx,7
.next:
lodsb
or al,al
jz .stop
mov ah,0eh
int 10h
jmp .next
.stop:
int 18h
jmp $
message db 'Data disk. Boot DOS first.',13,10,0
times 510-($-$$) db 0
dw 0aa55h

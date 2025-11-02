.model small
.data
msg2 db 10,13,"The value in bcd is: $"
hex dw 0ACH
counter db 0
.code
.startup

mov ax,@DATA
mov DS,ax

mov ah,09h
lea dx,msg2
int 21h

mov ax,hex
mov bx,000Ah

L:
inc counter
xor dx,dx
div bx
push dx
cmp ax,0
je exit
jmp L

exit:
mov cl,counter
mov ch,00h

L1:
pop dx
add dl,30h
mov ah,02h
int 21h
LOOP L1

mov ah,4ch
int 21h
.exit
end
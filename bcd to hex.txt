.model small
.data
msg1 db 'The value in bcd is: $'
msg2 db 13,10,'The value in hex is: $'
bcd dw 172
counter db 0
.code
.startup

mov ax, @DATA
mov ds, ax

mov ah, 09h
lea dx, msg1
int 21h

mov ax, bcd
mov bx, 0Ah

L_dec:
inc counter
xor dx, dx
div bx
push dx
cmp ax, 0
jne L_dec

mov cl, counter
mov ch, 0

L1_dec:
pop dx
add dl, 30h
mov ah, 02h
int 21h
LOOP L1_dec

mov counter, 0
mov ah, 09h
lea dx, msg2
int 21h

mov ax, bcd
mov bx, 10h

L_hex:
inc counter
xor dx, dx
div bx
push dx
cmp ax, 0
jne L_hex

mov cl, counter
mov ch, 0

L1_hex:
pop dx
cmp dl, 09h
jbe digit
add dl, 07h

digit:
add dl, 30h
mov ah, 02h
int 21h
LOOP L1_hex

mov ah, 4Ch
int 21h

.exit
end
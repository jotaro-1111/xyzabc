.model small
.data
msg1 db 10,13, "Enter 16 bit nos :$"
msg2 db 10,13, "16 bit nos is:$"
.code
.startup

mov ah,09h
lea dx,msg1
int 21h

mov ah,01h
int 21h
sub al,30h
mov cl,04h
shl al,cl
mov bh,al

mov ah,01h
int 21h
sub al,30h
add bh,al

mov ah,01h
int 21h
sub al,30h
mov cl,04h
shl al,cl
mov bl,al

mov ah,01h
int 21h
sub al,30h
add bl,al

mov ah,09h
lea dx,msg2
int 21h

mov al, bh
shr al, 4
add al, 30h
mov dl, al
mov ah, 02h
int 21h

mov al, bh
and al, 0Fh
add al, 30h
mov dl, al
mov ah, 02h
int 21h

mov al, bl
shr al, 4
add al, 30h
mov dl, al
mov ah, 02h
int 21h

mov al, bl
and al, 0Fh
add al, 30h
mov dl, al
mov ah, 02h
int 21h

.exit
end
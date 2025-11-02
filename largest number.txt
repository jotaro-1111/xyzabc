.model small
.data
array dw 1h,3h,2h,4h,5h
largeno dw 0
msg db 10,13, "The largest number is: $"
.code
.startup

mov ax,@data
mov ds,ax

mov cx,05
mov si, offset array
mov ax,[si]

dec cx

up:
inc si
inc si
cmp ax,[si]
jnc next
mov ax,[si]

next:
loop up

mov largeno,ax

mov ah,09h
lea dx,msg
int 21h

mov dx,largeno
add dl,30h
mov ah,02h
int 21h

mov ah,4ch
int 21h

.exit
end
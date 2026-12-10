cpu 8086
bits 16
org 180h
%include "STATE.INC"
%macro keep 0
push ax
push bx
push cx
push dx
push si
push di
push bp
push es
%endmacro
jmp start
start:
cld
push cs
pop ds
push cs
pop es
mov di,bss
mov cx,bss_end-bss
xor ax,ax
rep stosb
mov dx,datafile
mov ax,3d00h
int 21h
jc fatal
mov [datahandle],ax
mov ah,0fh
int 10h
mov [oldmode],al
mov ax,6
int 10h
mov byte [dirty],1
mov word [vars+s_game_builder_level],-1
mov word [vars+s_game_builder_level+2],-1
mov word [vars+s_game_spaceShip_thrusters],1
mov word [posx],30
mov word [posy],30
call ticks
mov [stamp],dx
mov [seed],dx
mov word [save_magic],4441h
mov word [save_version],SAVE_TAG
call history_init
mov si,intro
call message
call load_game
call load_history
loop_main:
call ticks
mov ax,dx
sub ax,[stamp]
mov [subtick],ax
cmp byte [help],0
jne .paused
cmp byte [visiblecooling],0
je .timer
mov ax,dx
sub ax,[animationstamp]
cmp ax,2
jb .timer
mov [animationstamp],dx
mov byte [dirty],1
.timer:
mov ax,dx
sub ax,[stamp]
cmp ax,18
jb .input
add word [stamp],18
call second
mov ax,dx
sub ax,[stamp]
mov [subtick],ax
jmp .input
.paused:
mov [stamp],dx
mov ax,[pausefraction]
sub [stamp],ax
.input:
mov ah,1
int 16h
jz .paint
xor ah,ah
int 16h
call input
.paint:
cmp byte [dirty],0
je loop_main
mov byte [dirty],0
call draw
call paint
jmp loop_main
fatal:
mov dx,fatalmsg
mov ah,9
int 21h
mov ax,4c01h
int 21h
quit:
call save_current
mov al,[oldmode]
xor ah,ah
int 10h
mov bx,[datahandle]
mov ah,3eh
int 21h
mov ax,4c00h
int 21h
ticks:
xor ah,ah
int 1ah
ret
input:
mov byte [dirty],1
cmp ah,3ch
jne .load
call save_current
ret
.load:
cmp ah,3dh
jne .help
jmp tools_load
.help:
cmp ah,3bh
jne .back
cmp byte [help],0
jne .done
mov ax,[selected]
mov [toolparentselected],ax
mov ax,[subtick]
cmp ax,18
jb .pausefraction
mov ax,17
.pausefraction:
mov [pausefraction],ax
mov byte [help],1
mov word [selected],0
ret
.back:
cmp al,8
je back
cmp ah,44h
je quit
cmp al,27
je .done
cmp byte [help],2
je .menu
cmp byte [help],1
je .menu
cmp byte [tabfocus],0
je .record
cmp ah,4bh
je tab_previous
cmp ah,4dh
je tab_next
cmp ah,50h
je .bodyfocus
cmp al,13
je .bodyfocus
jmp .record
.bodyfocus:
mov byte [tabfocus],0
ret
.record:
cmp byte [view],13
jne .space
cmp al,9
je .menu
cmp ah,48h
je log_older
cmp ah,50h
je log_newer
ret
.space:
cmp byte [view],11
jne .world
cmp ah,4bh
jne .right
cmp word [shipx],2
jbe .done
dec word [shipx]
ret
.right:
cmp ah,4dh
jne .done
cmp word [shipx],76
jae .done
inc word [shipx]
ret
.world:
cmp byte [view],9
jne .menu
cmp word [scene],0
jne .menu
cmp al,9
jne .move
mov bx,10
jmp switch_view
.move:
mov bx,[posx]
mov cx,[posy]
cmp ah,48h
jne .south
dec cx
jmp .step
.south:
cmp ah,50h
jne .west
inc cx
jmp .step
.west:
cmp ah,4bh
jne .east
dec bx
jmp .step
.east:
cmp ah,4dh
jne .done
inc bx
.step:
cmp bx,60
ja .done
cmp cx,60
ja .done
mov [posx],bx
mov [posy],cx
call move_world
ret
.menu:
cmp al,9
jne .up
cmp byte [help],0
jne .done
cmp word [scene],0
jne .done
cmp byte [view],10
je back
cmp byte [view],13
je tab_next
cmp byte [view],9
jae .done
jmp tab_next
.up:
cmp ah,48h
jne .down
cmp word [selected],0
je .done
dec word [selected]
ret
.down:
cmp ah,50h
jne .enter
mov ax,[selected]
inc ax
cmp ax,[actioncount]
jae .done
mov [selected],ax
ret
.enter:
cmp ah,4bh
je .minus
cmp ah,4dh
je .plus
cmp al,13
je .activate
cmp al,32
jne .done
.activate:
xor byte [subtract],0
call activate
ret
.minus:
call adjustable
jnz .done
mov byte [subtract],1
call activate
mov byte [subtract],0
ret
.plus:
call adjustable
jnz .done
mov byte [subtract],0
call activate
.done:
ret
tab_previous:
cmp byte [view],0
je .last
cmp byte [view],13
jne .decrement
mov byte [view],9
.decrement:
dec byte [view]
jmp tab_changed
.last:
mov byte [view],13
jmp tab_changed
tab_next:
cmp byte [view],13
je .first
inc byte [view]
cmp byte [view],9
jb tab_changed
mov byte [view],13
jmp tab_changed
.first:
mov byte [view],0
tab_changed:
mov byte [tabfocus],1
mov byte [navcount],0
mov word [selected],0
mov word [logskip],0
ret
log_older:
mov ax,[historycount]
sub ax,19
jbe .done
cmp [logskip],ax
jae .done
inc word [logskip]
.done:
ret
log_newer:
cmp word [logskip],0
je .done
dec word [logskip]
.done:
ret
adjustable:
mov bx,[selected]
shl bx,1
shl bx,1
shl bx,1
mov bx,[actions+bx]
cmp bx,6
je .end
cmp bx,7
.end:
ret
back:
cmp byte [help],2
jne .tools
mov byte [help],1
mov word [selected],2
ret
.tools:
cmp byte [help],1
jne .page
mov byte [help],0
mov ax,[toolparentselected]
mov [selected],ax
ret
.page:
mov byte [tabfocus],0
cmp word [scene],0
jne .done
cmp byte [view],10
je .pack
cmp byte [view],13
je .parent
cmp byte [view],9
jae .done
.parent:
cmp byte [navcount],0
je .room
dec byte [navcount]
xor bx,bx
mov bl,[navcount]
shl bx,1
shl bx,1
mov al,[navstack+bx]
mov [view],al
mov ax,[navstack+bx+2]
mov [selected],ax
ret
.pack:
mov byte [navcount],0
mov byte [view],9
mov word [selected],0
ret
.room:
mov byte [view],0
mov word [selected],0
.done:
ret
second:
keep
inc word [seconds]
mov byte [dirty],1
mov si,cooldowns
mov cx,(cooldowns_end-cooldowns)/2
.cd:
cmp word [si],0
je .cdnext
dec word [si]
.cdnext:
add si,2
loop .cd
mov ax,[seconds]
xor dx,dx
mov bx,10
div bx
or dx,dx
jnz .spacecheck
call income
.spacecheck:
cmp byte [view],11
jne .combat
call space_tick
jmp .end
.combat:
cmp word [cool_boost_duration],0
jne .activeboost
cmp word [playerstatus],6
jne .activeboost
mov word [playerstatus],0
.activeboost:
cmp word [scene],0
je .base
cmp byte [fighting],0
je .base
call enemy_tick
jmp .base
.base:
.temp:
mov ax,[seconds]
xor dx,dx
mov bx,30
div bx
or dx,dx
jnz .population
mov ax,[vars+s_game_fire_value]
cmp [vars+s_game_temperature_value],ax
je .builder
ja .colder
inc word [vars+s_game_temperature_value]
jmp .builder
.colder:
dec word [vars+s_game_temperature_value]
.builder:
cmp word [vars+s_game_builder_level],-1
je .population
cmp word [vars+s_game_builder_level],3
jae .working
cmp word [vars+s_game_builder_level],0
je .arrive
cmp word [vars+s_game_temperature_value],3
jb .population
.arrive:
inc word [vars+s_game_builder_level]
mov word [vars+s_game_builder_level+2],0
mov si,buildermsg
call message
cmp word [vars+s_game_builder_level],1
jne .working
mov byte [forest],1
mov word [vars+s_stores_wood],4
.working:
cmp word [vars+s_game_builder_level],3
jne .population
cmp byte [view],0
jne .population
inc word [vars+s_game_builder_level]
mov si,buildready
call message
.population:
cmp word [cool_pop],0
jne .fire
mov ax,[vars+s_game_buildings_hut]
shl ax,1
shl ax,1
sub ax,[vars+s_game_population]
jbe .popdelay
shr ax,1
inc ax
call random_range
inc ax
add [vars+s_game_population],ax
mov si,popmsg
call message
.popdelay:
mov ax,150
call random_range
add ax,30
mov [cool_pop],ax
.fire:
cmp word [cool_fire],0
jne .event
cmp word [vars+s_game_fire_value],0
je .event
cmp word [vars+s_game_builder_level],4
jb .cool
cmp word [vars+s_stores_wood],0
je .cool
cmp word [vars+s_game_fire_value],2
ja .cool
dec word [vars+s_stores_wood]
inc word [vars+s_game_fire_value]
.cool:
dec word [vars+s_game_fire_value]
mov word [cool_fire],300
.event:
cmp word [scene],0
jne .end
cmp byte [view],9
jae .end
cmp word [cool_event],0
jne .end
mov si,random_events
call choose_event
mov ax,180
call random_range
add ax,180
mov [cool_event],ax
.end:
call delays
jmp restore
income:
keep
call count_gatherers
mov [vars+s_game_workers_gatherer],ax
cmp word [vars+s_game_builder_level],4
jl .workers
add word [vars+s_stores_wood],2
adc word [vars+s_stores_wood+2],0
.workers:
mov si,worker_table+2
mov cx,[worker_table]
.worker:
push cx
mov bx,[si+2]
mov ax,[vars+bx]
mov [worker_num],ax
or ax,ax
jz .next
push si
mov si,[si+4]
mov cx,[si]
add si,2
.can:
mov bx,[si]
mov ax,[si+2]
test ax,8000h
jz .can_next
neg ax
mul word [worker_num]
shr ax,1
cmp word [vars+bx+2],0
jne .can_next
cmp [vars+bx],ax
jb .fail
.can_next:
add si,4
loop .can
pop si
push si
mov si,[si+4]
mov cx,[si]
add si,2
.produce:
mov bx,[si]
mov ax,[si+2]
imul word [worker_num]
mov di,bx
shr di,1
add ax,[fractions+di]
adc dx,0
mov bp,ax
and bp,1
mov [fractions+di],bp
sar dx,1
rcr ax,1
add [vars+bx],ax
adc [vars+bx+2],dx
add si,4
loop .produce
.fail:
pop si
.next:
add si,6
pop cx
loop .worker
jmp restore
draw:
push ds
pop es
mov word [paneend],78
mov word [frameend],79
mov word [actionend],48
mov word [barcol],53
mov word [barwidth],16
mov byte [split],0
cmp byte [help],0
jne .layout
cmp byte [view],8
ja .layout
mov byte [split],1
mov word [actionend],32
mov word [barcol],33
mov word [barwidth],10
.layout:
mov di,screen
mov cx,2000
mov al,32
rep stosb
mov byte [visiblecooling],0
mov word [cursor],1
mov si,title
call put
mov word [cursor],64
mov ax,[seconds]
xor dx,dx
call number
call chrome
cmp byte [split],0
je .body
mov word [paneend],52
.body:
mov byte [actioncount],0
mov byte [actioncount+1],0
mov word [menurow],4
cmp byte [help],0
je .event
cmp byte [help],1
je .tools
mov word [cursor],322
mov si,helptext
call wrap
mov word [menurow],15
mov ax,23
xor bx,bx
mov si,returnlabel
call action
jmp .menu
.tools:
mov word [menurow],5
mov ax,20
xor bx,bx
mov si,savelabel
call action
mov ax,21
mov si,loadlabel
call action
mov ax,22
mov si,controlslabel
call action
mov ax,23
mov si,returnlabel
call action
mov ax,24
mov si,quitlabel
call action
jmp .menu
.event:
cmp byte [view],13
jne .scene
call history_draw
jmp .footer
.scene:
cmp word [scene],0
je .views
call event_draw
jmp .menu
.views:
mov al,[view]
cmp al,9
jne .inventoryworld
call map_draw
jmp .footer
.inventoryworld:
cmp al,10
jne .space
call stock_draw
mov ax,16
mov bx,0
mov si,backlabel
call action
jmp .menu
.space:
cmp al,11
jne .ending
call space_draw
jmp .footer
.ending:
cmp al,12
jne .room
mov word [cursor],242
mov si,ending
call wrap
jmp .footer
.room:
cmp al,0
jne .outside
mov ax,1
xor bx,bx
mov si,firelabel
call action
mov word [cursor],162
mov si,firestatus
call put
mov ax,[vars+s_game_fire_value]
xor dx,dx
call number
mov si,tempstatus
call put
mov ax,[vars+s_game_temperature_value]
call number
mov ax,4
mov bx,2
mov si,buildlabel
call action
mov ax,4
mov bx,5
mov si,stocklabel
call action
jmp .menu
.outside:
cmp al,1
jne .crafts
cmp byte [forest],0
je .locked
mov ax,2
xor bx,bx
mov si,gatherlabel
call action
cmp word [vars+s_game_buildings_trap],0
je .outpop
mov ax,3
mov si,trapslabel
call action
.outpop:
mov word [cursor],162
mov si,poplabel
call put
mov ax,[vars+s_game_population]
xor dx,dx
call number
mov ax,4
mov bx,4
mov si,jobslabel
call action
jmp .menu
.crafts:
cmp al,2
je .craftlist
cmp al,3
je .craftlist
cmp al,7
jne .jobs
.craftlist:
call craft_draw
jmp .menu
.jobs:
cmp al,4
jne .stock
call jobs_draw
jmp .menu
.stock:
cmp al,5
jne .path
call stock_draw
jmp .menu
.path:
cmp al,6
jne .ship
cmp word [vars+s_stores_compass],0
je .locked
call stock_draw
mov ax,8
xor bx,bx
mov si,embarklabel
call action
jmp .menu
.ship:
cmp word [vars+s_features_location_spaceShip],0
je .locked
mov word [cursor],162
mov si,hulllabel
call put
mov ax,[vars+s_game_spaceShip_hull]
xor dx,dx
call number
mov si,thrustlabel
call put
mov ax,[vars+s_game_spaceShip_thrusters]
call number
mov ax,13
mov bx,s_game_spaceShip_hull
mov si,reinforcelabel
call action
mov bx,s_game_spaceShip_thrusters
mov si,enginelabel
call action
mov ax,14
xor bx,bx
mov si,liftlabel
call action
jmp .menu
.locked:
mov word [cursor],242
mov si,lockedlabel
call put
.menu:
call menu_draw
call details
.footer:
mov word [paneend],78
cmp byte [split],0
je .bottomlog
call sidebar_draw
jmp .keys
.bottomlog:
cmp byte [view],13
je .keys
mov word [cursor],1762
mov si,logbuf
call put
mov word [cursor],1842
mov si,logbuf+77
call put
.keys:
mov word [cursor],1921
mov si,footer
cmp byte [view],13
jne .focuskeys
mov si,logfooter
.focuskeys:
cmp byte [tabfocus],0
je .toolkeys
mov si,tabfooter
.toolkeys:
cmp byte [help],0
je .putfooter
mov si,toolsfooter
.putfooter:
call put
xor ax,ax
call invert_line
mov ax,24
call invert_line
ret
chrome:
keep
mov si,title
mov word [cursor],1
call put
mov word [cursor],31
xor bx,bx
mov bl,[view]
cmp byte [help],0
je .page
mov si,toolstitle
cmp byte [help],2
jne .caption
mov si,controlstitle
jmp .caption
.page:
shl bx,1
mov si,[page_titles+bx]
.caption:
call put
mov si,tabs
cmp byte [view],9
jb .nav
cmp byte [view],13
je .nav
mov si,worldtabs
.nav:
mov word [cursor],81
call put
mov di,screen+160
mov cx,22
.edge:
mov byte [di],'|'
mov byte [di+79],'|'
add di,80
loop .edge
mov ax,2
call hline
cmp byte [view],13
jne .panels
mov ax,3
call hline
mov ax,23
call hline
mov word [cursor],242
mov si,recordstitle
call put
jmp .tab
.panels:
cmp byte [split],0
je .fullpanels
mov word [frameend],53
mov di,screen+213
mov cx,22
.divider:
mov byte [di],'|'
add di,80
loop .divider
mov byte [screen+213],'+'
mov word [cursor],295
mov si,logtitle
call put
.fullpanels:
mov ax,19
call hline
cmp byte [split],0
jne .costpanel
mov ax,21
call hline
.costpanel:
mov word [cursor],1522
mov si,costtitle
call put
cmp byte [split],0
jne .pagepanels
mov word [cursor],1682
mov si,logtitle
call put
.pagepanels:
cmp byte [help],0
jne .tools
cmp byte [view],9
jb .home
cmp byte [view],10
je .home
mov word [cursor],1522
mov si,maptitle
call put
jmp .end
.home:
cmp word [scene],0
jne .story
mov ax,3
call hline
mov word [cursor],242
mov si,actiontitle
call put
jmp .tab
.story:
mov ax,11
call hline
mov word [cursor],882
mov si,choicetitle
call put
jmp .end
.tools:
mov ax,3
call hline
mov word [cursor],242
mov si,toolstitle
call put
jmp .end
.tab:
xor bx,bx
mov bl,[view]
cmp bl,13
jne .tabindex
mov bl,9
.tabindex:
cmp bl,9
ja .end
shl bx,1
mov di,screen+80
xor ax,ax
mov al,[tab_marks+bx]
add di,ax
xor cx,cx
mov cl,[tab_marks+bx+1]
.active:
or byte [di],128
inc di
loop .active
cmp byte [tabfocus],0
je .end
mov byte [screen+80],'>'
.end:
jmp restore
hline:
keep
mov bx,80
mul bx
mov di,screen
add di,ax
mov al,'+'
stosb
mov al,'-'
mov cx,[frameend]
dec cx
rep stosb
mov al,'+'
stosb
jmp restore
invert_line:
keep
mov bx,80
mul bx
mov di,screen
add di,ax
mov cx,80
.each:
or byte [di],128
inc di
loop .each
jmp restore
action:
push di
mov di,[actioncount]
cmp di,128
jae .end
shl di,1
shl di,1
shl di,1
mov [actions+di],ax
mov [actions+di+2],bx
mov [actions+di+4],si
mov word [actions+di+6],0
inc word [actioncount]
.end:
pop di
ret
menu_draw:
keep
mov ax,[selected]
cmp ax,[actioncount]
jb .valid
xor ax,ax
mov [selected],ax
.valid:
mov bx,19
sub bx,[menurow]
xor dx,dx
div bx
mul bx
mov bp,ax
mov cx,19
sub cx,[menurow]
mov [menusize],cx
.item:
cmp bp,[actioncount]
jae .done
push cx
mov ax,[menurow]
mov bx,80
mul bx
add ax,2
mov [cursor],ax
mov ax,bp
mov bx,8
mul bx
mov di,ax
mov si,[actions+di+4]
cmp si,1000
ja .literal
mov ax,si
call get_text
mov si,textbuf
.literal:
call put_action
mov ax,[actions+di]
cmp ax,6
jne .resource
mov bx,[actions+di+2]
jmp .quantity
.resource:
cmp ax,7
jne .highlight
mov bx,[actions+di+2]
cmp byte [view],6
je .bag
cmp byte [view],10
jne .quantity
.bag:
add bx,s_outfit_torch
.quantity:
push di
mov ax,[vars+bx]
mov dx,[vars+bx+2]
mov si,gap
call put
call number
pop di
.highlight:
call cooldown_draw
cmp byte [help],0
jne .selected
cmp byte [tabfocus],0
jne .next
.selected:
cmp bp,[selected]
jne .next
mov ax,[menurow]
mov bx,80
mul bx
mov di,ax
add di,screen+1
mov cx,[frameend]
dec cx
.inverse:
or byte [di],128
inc di
loop .inverse
.next:
inc bp
inc word [menurow]
pop cx
dec cx
jz .done
jmp .item
.done:
jmp restore
put_action:
push ax
push bx
push cx
push dx
push di
mov di,[cursor]
mov ax,di
xor dx,dx
mov bx,80
div bx
mov cx,[actionend]
sub cx,dx
jbe .end
.each:
lodsb
or al,al
jz .end
mov [screen+di],al
inc di
loop .each
.end:
mov [cursor],di
pop di
pop dx
pop cx
pop bx
pop ax
ret
cooldown_draw:
keep
call action_cooldown
or bx,bx
jz .end
mov si,bx
sub si,cooldowns
mov ax,[cooltotals+si]
or ax,ax
jnz .total
mov ax,cx
mov cx,18
mul cx
mov [cooltotals+si],ax
.total:
mov bp,ax
mov ax,[bx]
mov [barseconds],ax
or ax,ax
jz .ready
mov byte [visiblecooling],1
mov cx,18
mul cx
mov cx,[subtick]
cmp cx,18
jb .fraction
mov cx,17
.fraction:
sub ax,cx
cmp ax,bp
jbe .remaining
mov ax,bp
.remaining:
mov bx,[barwidth]
mul bx
mov bx,[cooltotals+si]
div bx
jmp .bar
.ready:
xor ax,ax
.bar:
mov bp,ax
mov ax,[menurow]
mov bx,80
mul bx
add ax,[barcol]
mov di,screen
add di,ax
mov al,'['
stosb
mov cx,[barwidth]
.cell:
mov al,'-'
or bp,bp
jz .empty
mov al,'#'
dec bp
.empty:
stosb
loop .cell
mov al,']'
stosb
inc di
sub di,screen
mov [cursor],di
cmp word [barseconds],0
jne .seconds
mov si,readylabel
call put
jmp .end
.seconds:
mov ax,[barseconds]
xor dx,dx
call number
mov si,secondslabel
call put
.end:
jmp restore
put:
push ax
push bx
push dx
push di
mov di,[cursor]
mov ax,di
xor dx,dx
mov bx,80
div bx
mul bx
add ax,[paneend]
mov bx,ax
.char:
lodsb
or al,al
jz .end
cmp di,2000
jae .end
cmp di,bx
jae .end
mov [screen+di],al
inc di
jmp .char
.end:
mov [cursor],di
pop di
pop dx
pop bx
pop ax
ret
wrap:
push ax
push bx
push cx
push dx
push di
mov di,[cursor]
.word:
mov bx,si
xor cx,cx
.scan:
mov al,[si]
cmp al,32
jbe .fit
inc si
inc cx
jmp .scan
.fit:
mov si,bx
mov ax,di
xor dx,dx
mov bx,80
div bx
add dx,cx
cmp dx,[paneend]
jbe .copy
call .newline
.copy:
jcxz .separator
.letter:
lodsb
cmp di,960
jae .end
mov [screen+di],al
inc di
loop .letter
.separator:
lodsb
or al,al
jz .end
cmp al,10
je .new
mov byte [screen+di],32
inc di
jmp .word
.new:
call .newline
jmp .word
.newline:
mov ax,di
xor dx,dx
mov bx,80
div bx
inc ax
mul bx
add ax,2
mov di,ax
ret
.end:
mov [cursor],di
pop di
pop dx
pop cx
pop bx
pop ax
ret
number:
keep
mov di,numbuf+11
mov byte [di],0
.digit:
mov bx,10
call div32small_remainder
add bl,48
dec di
mov [di],bl
mov bx,ax
or bx,dx
jnz .digit
mov si,di
call put
jmp restore
paint:
keep
mov ax,0b800h
mov es,ax
xor bp,bp
.cell:
mov al,[screen+bp]
cmp al,[previous+bp]
je .next
mov [previous+bp],al
mov bl,al
and al,127
xor ah,ah
mov si,ax
shl si,1
shl si,1
shl si,1
add si,0fa6eh
mov ax,bp
xor dx,dx
mov cx,80
div cx
mov di,ax
shl di,1
shl di,1
mov ax,di
mov cx,80
mul cx
add ax,dx
mov di,ax
mov ax,bp
xor dx,dx
div cx
add di,dx
mov cx,8
.scanline:
push ds
mov ax,0f000h
mov ds,ax
lodsb
pop ds
test bl,128
jz .normal
not al
.normal:
mov [es:di],al
xor di,2000h
test di,2000h
jnz .odd
add di,80
.odd:
loop .scanline
.next:
inc bp
cmp bp,2000
jb .cell
jmp restore
get_text:
keep
shl ax,1
mov si,ax
mov dx,[string_table+si]
xor cx,cx
mov bx,[datahandle]
mov ax,4200h
int 21h
jc .bad
mov dx,packed_text
mov cx,PACKED_LINE
mov ah,3fh
int 21h
jc .bad
mov si,packed_text
mov bx,ax
mov byte [si+bx],0
push ds
pop es
mov di,textbuf
.next:
lodsb
or al,al
je .done
call .expand
jmp .next
.expand:
or al,al
js .pair
cmp di,textbuf+1023
jae .full
stosb
.full:
ret
.pair:
xor ah,ah
mov bx,ax
shl bx,1
mov ax,[word_pairs+bx-256]
push ax
call .expand
pop ax
mov al,ah
jmp .expand
.bad:
push ds
pop es
mov di,textbuf
.done:
xor al,al
stosb
jmp restore
log_text:
keep
call get_text
mov si,textbuf
call message
jmp restore
message:
keep
call history_add
push ds
pop es
mov di,logbuf
mov cx,77
push si
mov si,logbuf+77
rep movsb
pop si
mov di,logbuf+77
mov cx,76
.copy:
lodsb
cmp al,10
je .done
or al,al
jz .done
stosb
loop .copy
.done:
mov al,0
stosb
mov byte [dirty],1
jmp restore
activate:
keep
mov di,[selected]
cmp di,[actioncount]
jae .done
shl di,1
shl di,1
shl di,1
call action_cooldown
or bx,bx
jz .act
cmp word [bx],0
jne .act
push bx
call dispatch_action
pop bx
mov ax,[bx]
or ax,ax
jz .done
mov cx,18
mul cx
mov cx,[subtick]
cmp cx,18
jb .fraction
mov cx,17
.fraction:
sub ax,cx
sub bx,cooldowns
mov [cooltotals+bx],ax
jmp .done
.act:
call dispatch_action
.done:
jmp restore
dispatch_action:
mov bx,[selected]
cmp bx,[actioncount]
jae .end
shl bx,1
shl bx,1
shl bx,1
mov ax,[actions+bx]
mov bx,[actions+bx+2]
cmp ax,1
je stoke
cmp ax,2
je gather
cmp ax,3
je traps
cmp ax,4
je switch_view
cmp ax,5
je craft
cmp ax,6
je worker
cmp ax,7
je outfit
cmp ax,8
je embark
cmp ax,9
je event_choice
cmp ax,10
je take_loot
cmp ax,11
je attack
cmp ax,12
je heal
cmp ax,13
je ship_upgrade
cmp ax,14
je liftoff
cmp ax,16
jne .special
mov byte [view],9
.special:
cmp ax,17
je shield
cmp ax,18
je boost
cmp ax,20
je save_current
cmp ax,21
je tools_load
cmp ax,22
je controls
cmp ax,23
je back
cmp ax,24
je quit
.end:
ret
tools_load:
mov byte [help],0
mov byte [navcount],0
mov byte [tabfocus],0
call load_game
jmp load_history
controls:
mov byte [help],2
ret
save_current:
cmp byte [help],0
je save_game
push word [selected]
mov ax,[toolparentselected]
mov [selected],ax
call save_game
pop word [selected]
ret
switch_view:
mov byte [tabfocus],0
push ax
push bx
push di
xor di,di
mov al,[navcount]
cmp al,8
jae .replace
mov di,ax
and di,255
shl di,1
shl di,1
mov al,[view]
mov [navstack+di],al
mov ax,[selected]
mov [navstack+di+2],ax
inc byte [navcount]
.replace:
pop di
pop bx
pop ax
mov [view],bl
mov word [selected],0
ret
action_cooldown:
mov ax,[actions+di]
mov bx,cool_stoke
mov cx,10
cmp ax,1
je .end
mov bx,cool_gather
mov cx,60
cmp ax,2
je .end
mov bx,cool_traps
mov cx,90
cmp ax,3
je .end
cmp ax,11
jne .heal
mov bx,[actions+di+2]
mov cx,[bx+10]
mov bx,[bx+8]
add bx,cooldowns
ret
.heal:
mov bx,cool_heal
mov cx,5
cmp ax,12
je .end
mov bx,cool_shield
mov cx,10
cmp ax,17
je .end
mov bx,cool_boost
cmp ax,18
je .end
xor bx,bx
.end:
ret
stoke:
cmp word [cool_stoke],0
jne .end
mov ax,1
cmp word [vars+s_game_fire_value],0
jne .pay
mov ax,5
.pay:
cmp byte [forest],0
je .free
mov bx,s_stores_wood
call pay_one
jc .end
.free:
cmp word [vars+s_game_fire_value],0
jne .inc
mov word [vars+s_game_fire_value],2
.inc:
cmp word [vars+s_game_fire_value],4
jae .warm
inc word [vars+s_game_fire_value]
.warm:
mov word [cool_fire],300
mov word [cool_stoke],10
cmp word [vars+s_game_builder_level],-1
jne .message
mov word [vars+s_game_builder_level],0
mov word [vars+s_game_builder_level+2],0
.message:
mov si,firemsg
call message
.end:
ret
gather:
cmp word [cool_gather],0
jne .end
mov ax,10
cmp word [vars+s_game_buildings_cart],0
je .add
mov ax,50
.add:
add [vars+s_stores_wood],ax
adc word [vars+s_stores_wood+2],0
mov word [cool_gather],60
mov si,gathermsg
call message
.end:
ret
traps:
cmp word [cool_traps],0
jne .end
mov cx,[vars+s_game_buildings_trap]
mov ax,[vars+s_stores_bait]
cmp ax,cx
jbe .bait
mov ax,cx
.bait:
sub [vars+s_stores_bait],ax
add cx,ax
jcxz .end
.trap:
push cx
call random16
mov bx,s_stores_fur
cmp ax,32768
jb .drop
mov bx,s_stores_meat
cmp ax,49152
jb .drop
mov bx,s_stores_scales
cmp ax,55705
jb .drop
mov bx,s_stores_teeth
cmp ax,60948
jb .drop
mov bx,s_stores_cloth
cmp ax,65208
jb .drop
mov bx,s_stores_charm
.drop:
add word [vars+bx],1
adc word [vars+bx+2],0
pop cx
loop .trap
mov word [cool_traps],90
mov si,trapsmsg
call message
.end:
ret
pay_one:
cmp word [vars+bx+2],0
jne .yes
cmp [vars+bx],ax
jb .no
.yes:
sub [vars+bx],ax
sbb word [vars+bx+2],0
clc
ret
.no:
mov si,notenough
call message
stc
ret
craft_draw:
mov si,craft_table+2
mov cx,[craft_table]
.each:
push cx
push si
mov di,[si]
call craft_visible
or ax,ax
jz .next
mov ax,[di]
call get_text
mov ax,5
mov bx,di
mov si,[di]
call action
.next:
pop si
add si,2
pop cx
loop .each
ret
craft_visible:
xor ax,ax
mov bx,[di+4]
cmp byte [view],3
je .trade
cmp byte [view],7
je .fabricator
or bx,bx
jnz .end
cmp word [vars+s_game_builder_level],4
jl .end
cmp word [di+6],0
je .cost
cmp word [vars+s_game_buildings_workshop],0
je .end
jmp .cost
.trade:
cmp bx,1
jne .end
cmp word [vars+s_game_buildings_trading_post],0
je .end
jmp .cost
.fabricator:
cmp bx,2
jne .end
cmp word [vars+s_features_location_fabricator],0
je .end
mov bx,[di+18]
cmp bx,65535
je .cost
cmp word [vars+bx],0
je .end
.cost:
mov bx,[di+2]
mov ax,[di+8]
cmp word [vars+bx+2],0
jne .max
cmp [vars+bx],ax
jae .max
mov ax,1
ret
.max:
xor ax,ax
.end:
ret
craft:
mov di,bx
call craft_cost
mov si,costbuf
call can_pay
jc .end
mov si,costbuf
call subtract_pairs
mov bx,[di+2]
mov ax,[di+16]
add [vars+bx],ax
adc word [vars+bx+2],0
mov ax,[di+14]
call log_text
.end:
ret
details:
keep
mov bx,[selected]
cmp bx,[actioncount]
jae .end
shl bx,1
shl bx,1
shl bx,1
mov ax,[actions+bx]
mov di,[actions+bx+2]
cmp ax,5
jne .event
call craft_cost
mov si,costbuf
jmp .show
.event:
cmp ax,9
jne .end
or di,di
jz .end
mov si,[di+4]
.show:
mov cx,[si]
add si,2
jcxz .end
mov word [cursor],1602
.item:
push si
push cx
mov ax,[si]
call resource_name
cmp si,1000
jae .name
mov ax,si
call get_text
mov si,textbuf
.name:
call put
mov si,gap
call put
pop cx
pop si
mov ax,[si+2]
xor dx,dx
call number
push si
mov si,gap
call put
pop si
add si,4
cmp byte [split],0
je .nextcost
mov ax,[cursor]
xor dx,dx
mov bx,80
div bx
inc ax
mul bx
add ax,2
mov [cursor],ax
.nextcost:
loop .item
.end:
jmp restore
craft_cost:
keep
mov bx,[di+2]
mov bp,[vars+bx]
mov si,[di+10]
push ds
pop es
mov bx,di
mov di,costbuf
mov cx,[si]
shl cx,1
inc cx
rep movsw
mov si,[bx+12]
mov cx,[si]
add si,2
jcxz .end
.delta:
mov ax,[si+2]
mul bp
mov dx,[si]
mov di,costbuf+2
.find:
cmp [di],dx
je .add
add di,4
jmp .find
.add:
add [di+2],ax
add si,4
loop .delta
.end:
jmp restore
can_pay:
push si
push cx
push bx
mov cx,[si]
add si,2
jcxz .yes
.each:
mov bx,[si]
mov ax,[si+2]
cmp word [vars+bx+2],0
jne .next
cmp [vars+bx],ax
jb .no
.next:
add si,4
loop .each
.yes:
clc
jmp .end
.no:
mov si,notenough
call message
stc
.end:
pop bx
pop cx
pop si
ret
subtract_pairs:
push si
push cx
push bx
mov cx,[si]
add si,2
jcxz .end
.each:
mov bx,[si]
mov ax,[si+2]
sub [vars+bx],ax
sbb word [vars+bx+2],0
add si,4
loop .each
.end:
pop bx
pop cx
pop si
ret
add_pairs:
push si
push cx
push bx
mov cx,[si]
add si,2
jcxz .end
.each:
mov bx,[si]
mov ax,[si+2]
add [vars+bx],ax
adc word [vars+bx+2],0
add si,4
loop .each
.end:
pop bx
pop cx
pop si
ret
jobs_draw:
mov si,worker_table+2
mov cx,[worker_table]
.each:
push cx
push si
mov bx,[si+2]
cmp bx,s_game_workers_gatherer
je .next
call worker_unlocked
or ax,ax
jz .next
mov ax,6
mov bx,[si+2]
mov si,[si]
call action
.next:
pop si
add si,6
pop cx
loop .each
ret
worker:
cmp byte [subtract],0
je .plus
cmp word [vars+bx],0
je .end
dec word [vars+bx]
ret
.plus:
push bx
call count_gatherers
pop bx
or ax,ax
jz .end
inc word [vars+bx]
.end:
ret
count_gatherers:
push bx
push cx
mov ax,[vars+s_game_population]
mov bx,s_game_workers_hunter
mov cx,9
.each:
sub ax,[vars+bx]
add bx,4
loop .each
pop cx
pop bx
ret
worker_unlocked:
push bx
sub bx,s_game_workers_gatherer
shr bx,1
mov bx,[job_unlocks+bx]
mov ax,[vars+bx]
pop bx
ret
stock_draw:
mov si,resource_table+2
mov cx,[resource_table]
.each:
push cx
push si
mov bx,[si+2]
mov ax,[vars+bx]
or ax,[vars+bx+2]
cmp byte [view],10
jne .show
add bx,s_outfit_torch
mov ax,[vars+bx]
sub bx,s_outfit_torch
.show:
or ax,ax
jz .next
mov ax,7
mov si,[si]
call action
.next:
pop si
add si,6
pop cx
loop .each
ret
outfit:
cmp byte [view],6
je .bag
cmp byte [view],10
jne .end
add bx,s_outfit_torch
cmp word [vars+bx],0
je .end
dec word [vars+bx]
ret
.bag:
cmp byte [subtract],0
je .add
cmp word [vars+bx+s_outfit_torch],0
je .end
dec word [vars+bx+s_outfit_torch]
ret
.add:
mov ax,[vars+bx]
cmp [vars+bx+s_outfit_torch],ax
jae .end
push bx
call free_space
pop bx
cmp ax,10
jb .end
inc word [vars+bx+s_outfit_torch]
.end:
ret
free_space:
push bx
push cx
push si
mov si,resource_table+2
mov cx,[resource_table]
xor bp,bp
.sum:
mov bx,[si+2]
mov ax,[vars+bx+s_outfit_torch]
mul word [si+4]
add bp,ax
add si,6
loop .sum
mov ax,100
cmp word [vars+s_stores_rucksack],0
je .wagon
mov ax,200
.wagon:
cmp word [vars+s_stores_wagon],0
je .convoy
mov ax,400
.convoy:
cmp word [vars+s_stores_convoy],0
je .drone
mov ax,700
.drone:
cmp word [vars+s_stores_cargo_drone],0
je .result
mov ax,1100
.result:
sub ax,bp
pop si
pop cx
pop bx
ret
embark:
cmp word [vars+s_outfit_cured_meat],0
je .end
cmp byte [mapready],0
jne .ready
call generate_map
.ready:
push ds
pop es
mov si,map
mov ax,cs
add ax,1000h
mov es,ax
mov di,4000h
mov cx,11163
rep movsb
push ds
pop es
mov si,vars
add si,s_world_ship
mov di,worldbackup
mov cx,44
rep movsb
mov si,resource_table+2
mov cx,[resource_table]
.pack:
mov bx,[si+2]
mov ax,[vars+bx+s_outfit_torch]
sub [vars+bx],ax
sbb word [vars+bx+2],0
add si,6
loop .pack
call max_health
mov [hp],ax
call max_water
mov [water],ax
mov word [posx],30
mov word [posy],30
mov byte [view],9
mov word [vars+s_features_location_world],1
mov byte [navcount],0
mov word [selected],0
.end:
ret
generate_map:
keep
mov di,map
mov cx,3721
.tile:
call random16
mov dl,'.'
cmp ax,32768
jae .set
mov dl,','
cmp ax,9830
jae .set
mov dl,';'
.set:
mov [di],dl
inc di
loop .tile
mov byte [map+1860],'A'
mov si,landmarks+2
mov cx,[landmarks]
.landmark:
push cx
mov cx,[si+2]
.place:
push cx
.retry:
mov ax,[si+6]
sub ax,[si+4]
inc ax
call random_range
add ax,[si+4]
mov bp,ax
call random_range
mov bx,ax
sub bp,ax
call random16
test ax,1
jz .x
neg bx
.x:
test ax,2
jz .y
neg bp
.y:
add bx,30
add bp,30
cmp bx,60
ja .retry
cmp bp,60
ja .retry
mov ax,bp
mov dx,61
mul dx
add bx,ax
cmp byte [map+bx],';'
je .put
cmp byte [map+bx],','
je .put
cmp byte [map+bx],'.'
jne .retry
.put:
mov ax,[si]
mov [map+bx],al
pop cx
loop .place
add si,10
pop cx
loop .landmark
mov byte [mapready],1
call reveal
jmp restore
map_index:
mov ax,[posy]
mov bx,61
mul bx
add ax,[posx]
mov bx,ax
ret
distance:
mov ax,[posx]
sub ax,30
jns .x
neg ax
.x:
mov bx,[posy]
sub bx,30
jns .y
neg bx
.y:
add ax,bx
xor dx,dx
ret
terrain:
call map_index
xor ax,ax
mov al,[map+bx]
xor dx,dx
ret
move_world:
call reveal
call map_index
cmp byte [map+bx],'A'
jne .supplies
call go_home
ret
.supplies:
inc word [steps]
dec word [water]
cmp word [water],0
jg .food
cmp word [vars+s_stores_fluid_recycler],0
jne .food
call die
ret
.food:
mov ax,[steps]
and ax,1
jnz .landmark
cmp word [vars+s_outfit_cured_meat],0
je die
dec word [vars+s_outfit_cured_meat]
mov ax,8
add ax,[hp]
call set_hp
.landmark:
call map_index
cmp byte [visited+bx],0
jne .fight
mov al,[map+bx]
cmp al,'P'
jne .look
mov si,scene_0
mov si,[outpost_scene]
call start_scene
ret
.look:
cmp al,'X'
jne .regular
cmp word [vars+s_world_executioner],0
je .regular
mov si,EXECUTIONER_HUB
call start_scene
ret
.regular:
mov si,landmarks+2
mov cx,[landmarks]
.search:
cmp al,[si]
jne .next
mov si,[si+8]
call start_scene
ret
.next:
add si,10
loop .search
.fight:
cmp word [cool_fight],0
jne .end
call random16
cmp ax,13107
jae .end
mov si,encounters
call choose_event
mov word [cool_fight],3
.end:
ret
go_home:
mov si,resource_table+2
mov cx,[resource_table]
.each:
mov bx,[si+2]
mov ax,[vars+bx+s_outfit_torch]
add [vars+bx],ax
adc word [vars+bx+2],0
add si,6
loop .each
mov si,blueprint_table
mov cx,6
.blueprint:
mov bx,[si]
cmp word [vars+bx],0
je .next_blueprint
mov word [vars+bx],0
mov bx,[si+2]
mov word [vars+bx],1
.next_blueprint:
add si,4
loop .blueprint
cmp word [vars+s_world_ship],0
je .fabricator
mov word [vars+s_features_location_spaceShip],1
.fabricator:
cmp word [vars+s_world_executioner],0
je .end
call unlock_fabricator
.end:
mov byte [view],6
mov byte [navcount],0
mov word [selected],0
mov si,homemsg
call message
call save_game
ret
die:
push ds
pop es
mov ax,cs
add ax,1000h
mov ds,ax
mov si,4000h
mov di,map
mov cx,11163
rep movsb
push cs
pop ds
mov si,worldbackup
mov di,vars+s_world_ship
mov cx,44
rep movsb
mov di,vars+s_outfit_torch
mov cx,s_stolen_torch-s_outfit_torch
xor ax,ax
rep stosb
mov word [scene],0
mov byte [fighting],0
mov byte [view],0
mov si,deathmsg
mov byte [navcount],0
call message
ret
reveal:
keep
call map_index
mov di,bx
sub di,124
mov cx,5
.row:
push cx
mov cx,5
mov bx,di
.col:
cmp bx,3721
jae .next
mov byte [mask+bx],1
.next:
inc bx
loop .col
add di,61
pop cx
loop .row
jmp restore
map_draw:
mov word [cursor],162
mov si,hplabel
call put
mov ax,[hp]
xor dx,dx
call number
mov si,waterlabel
call put
mov ax,[water]
call number
mov si,foodlabel
call put
mov ax,[vars+s_outfit_cured_meat]
call number
mov ax,[posy]
sub ax,8
jns .top
xor ax,ax
.top:
cmp ax,44
jbe .start
mov ax,44
.start:
mov dx,61
mul dx
mov bx,ax
mov di,screen+249
mov bp,17
.row:
mov cx,61
.tile:
mov al,32
cmp byte [mask+bx],0
je .put
mov al,[map+bx]
.put:
mov [di],al
inc di
inc bx
loop .tile
add di,19
dec bp
jnz .row
call map_index
mov ax,[posy]
mov dx,[posy]
sub dx,8
jns .min
xor dx,dx
.min:
cmp dx,44
jbe .pos
mov dx,44
.pos:
sub ax,dx
mov dx,80
mul dx
add ax,[posx]
add ax,249
mov bx,ax
mov byte [screen+bx],'@'+128
ret
choose_event:
keep
mov cx,[si]
add si,2
xor bp,bp
.each:
push cx
push si
mov di,[si]
push di
call word [di+2]
pop di
or ax,dx
jz .next
inc bp
mov ax,bp
call random_range
or ax,ax
jnz .next
mov ax,[di+4]
mov [choice_scene],ax
.next:
pop si
add si,2
pop cx
loop .each
or bp,bp
jz .end
mov si,[choice_scene]
call start_scene
.end:
jmp restore
start_scene:
mov [scene],si
mov word [selected],0
mov byte [fighting],0
mov byte [looted],0
mov word [enemystatus],0
mov word [playerstatus],0
mov word [dotdamage],0
mov word [meditated],0
push si
call word [si+4]
pop si
mov ax,[si+2]
call log_text
mov si,[scene]
push si
mov si,[si+20]
call add_pairs
pop si
cmp word [si+6],0
je .loot
mov ax,[si+8]
mov [enemyhp],ax
mov byte [fighting],1
mov word [cool_enemy],2
mov ax,[si+26]
mov [cool_special],ax
ret
.loot:
call roll_loot
ret
event_draw:
mov si,[scene]
mov ax,[si]
call get_text
mov si,textbuf
mov word [cursor],242
call wrap
mov word [menurow],12
cmp byte [fighting],0
je .buttons
mov word [cursor],802
mov si,hplabel
call put
mov ax,[hp]
xor dx,dx
call number
mov si,enemylabel
call put
mov ax,[enemyhp]
call number
mov si,weapon_table
mov cx,12
.weapon:
push cx
push si
mov bx,[si+2]
cmp bx,65535
je .add
cmp word [vars+bx+s_outfit_torch],0
je .nextweapon
.add:
mov ax,11
mov bx,si
mov si,[si]
call action
.nextweapon:
pop si
add si,12
pop cx
loop .weapon
mov ax,12
mov bx,s_outfit_cured_meat
mov si,eatlabel
call action
mov bx,s_outfit_medicine
mov si,medlabel
call action
mov bx,s_outfit_hypo
mov si,hypolabel
call action
cmp word [vars+s_stores_kinetic_armour],0
je .stim
mov ax,17
mov si,shieldlabel
call action
.stim:
cmp word [vars+s_outfit_stim],0
je .endcombat
mov ax,18
mov si,stimlabel
call action
.endcombat:
ret
.buttons:
mov si,lootbuf
mov cx,[lootcount]
jcxz .choices
.lootitem:
push cx
push si
cmp word [si+2],0
je .nextloot
mov bx,si
mov ax,[si]
call resource_name
mov ax,10
call action
.nextloot:
pop si
add si,4
pop cx
loop .lootitem
.choices:
mov si,[scene]
mov si,[si+24]
mov cx,[si]
add si,2
jcxz .default
.choice:
push cx
push si
mov di,[si]
push di
call word [di+2]
pop di
or ax,dx
jz .next
mov ax,9
mov bx,di
mov si,[di]
call action
.next:
pop si
add si,2
pop cx
loop .choice
ret
.default:
mov ax,9
xor bx,bx
mov si,leavelabel
call action
ret
event_choice:
or bx,bx
jnz .button
mov si,[scene]
mov si,[si+18]
jmp transition
.button:
mov di,bx
cmp byte [view],9
jne .homecost
mov si,[di+4]
call bag_cost
jc .end
jmp .reward
.homecost:
mov si,[di+4]
call can_pay
jc .end
call subtract_pairs
.reward:
mov si,[di+6]
call add_pairs
push di
call word [di+8]
pop di
mov ax,[di+12]
call log_text
mov si,[di+10]
jmp transition
.end:
ret
transition:
mov cx,[si]
jcxz .end
call random16
add si,2
.each:
cmp ax,[si]
jbe .found
add si,4
loop .each
sub si,4
.found:
mov si,[si+2]
or si,si
jz .close
call start_scene
ret
.close:
mov word [scene],0
mov byte [fighting],0
mov word [selected],0
.end:
ret
bag_cost:
push si
push cx
mov cx,[si]
add si,2
jcxz .yes
.test:
mov bx,[si]
mov ax,[si+2]
cmp word [vars+bx+s_outfit_torch+2],0
jne .next
cmp [vars+bx+s_outfit_torch],ax
jb .no
.next:
add si,4
loop .test
pop cx
pop si
push si
push cx
mov cx,[si]
add si,2
jcxz .yes
.pay:
mov bx,[si]
mov ax,[si+2]
cmp bx,s_stores_torch
jne .consume
cmp word [vars+s_outfit_glowstone],0
jne .paid
.consume:
sub [vars+bx+s_outfit_torch],ax
sbb word [vars+bx+s_outfit_torch+2],0
.paid:
add si,4
loop .pay
.yes:
clc
jmp .end
.no:
stc
.end:
pop cx
pop si
ret
roll_loot:
keep
mov si,[si+22]
mov cx,[si]
add si,2
mov di,lootbuf
xor bp,bp
jcxz .done
.item:
push cx
call random16
cmp ax,[si+6]
ja .next
mov ax,[si+4]
sub ax,[si+2]
inc ax
call random_range
add ax,[si+2]
mov bx,[si]
mov [di],bx
mov [di+2],ax
add di,4
inc bp
.next:
add si,8
pop cx
dec cx
jz .done
jmp .item
.done:
mov [lootcount],bp
jmp restore
take_loot:
mov di,bx
call free_space
cmp ax,10
jb .end
mov bx,[di]
inc word [vars+bx+s_outfit_torch]
dec word [di+2]
.end:
ret
resource_name:
push bx
push cx
push di
mov di,resource_table+2
mov cx,[resource_table]
.each:
cmp ax,[di+2]
je .found
add di,6
loop .each
mov si,unknownlabel
jmp .end
.found:
mov si,[di]
.end:
pop di
pop cx
pop bx
ret
attack:
mov di,bx
mov bx,[di+8]
cmp word [cooldowns+bx],0
jne .end
mov bx,[di+6]
cmp bx,65535
je .damage
cmp word [vars+bx],0
je .end
dec word [vars+bx]
.damage:
mov ax,[di+4]
cmp ax,65535
jne .hit
mov word [cool_enemy],4
jmp .cool
.hit:
push ax
call random16
mov bx,52428
cmp word [vars+s_character_perks_precise],0
je .chance
mov bx,58982
.chance:
cmp ax,bx
pop ax
ja .cool
cmp di,weapon_table
jne .melee
inc word [punches]
cmp word [punches],50
jb .boxer
mov word [vars+s_character_perks_boxer],1
cmp word [punches],150
jb .boxer
mov word [vars+s_character_perks_martial_artist],1
cmp word [punches],300
jb .boxer
mov word [vars+s_character_perks_unarmed_master],1
.boxer:
cmp word [vars+s_character_perks_boxer],0
je .martial
shl ax,1
.martial:
cmp word [vars+s_character_perks_martial_artist],0
je .master
mov bx,3
mul bx
.master:
cmp word [vars+s_character_perks_unarmed_master],0
je .status
shl ax,1
jmp .status
.melee:
cmp di,weapon_table+12*5
jae .status
cmp word [vars+s_character_perks_barbarian],0
je .status
mov bx,ax
shr bx,1
add ax,bx
.status:
cmp word [enemystatus],1
jne .meditation
add [enemyhp],ax
mov si,[scene]
mov bx,[si+8]
cmp [enemyhp],bx
jbe .shieldbroken
mov [enemyhp],bx
.shieldbroken:
mov word [enemystatus],0
jmp .cool
.meditation:
cmp word [enemystatus],4
jne .damageenemy
add [meditated],ax
jmp .cool
.damageenemy:
sub [enemyhp],ax
jle .victory
mov si,[scene]
cmp word [si+30],0
je .cool
mov bx,[si+30]
cmp [enemyhp],bx
ja .cool
mov word [enemystatus],5
jmp .cool
.victory:
mov byte [fighting],0
mov si,[scene]
mov ax,[si+32]
sub [hp],ax
jle .dead
call roll_loot
jmp .cool
.dead:
call die
ret
.cool:
mov bx,[di+8]
mov ax,[di+10]
cmp word [playerstatus],6
jne .setcool
mov ax,1
.setcool:
mov [cooldowns+bx],ax
.end:
ret
enemy_tick:
cmp word [cool_status],0
jne .dot
cmp word [enemystatus],3
je .clearstatus
cmp word [enemystatus],4
jne .dot
.clearstatus:
mov word [enemystatus],0
.dot:
mov ax,[dotdamage]
sub [hp],ax
jle .death
mov si,[scene]
cmp word [si+26],0
je .attack
cmp word [cool_special],0
jne .attack
mov ax,[si+26]
mov [cool_special],ax
mov ax,[si+28]
cmp ax,6
jne .setstatus
mov ax,3
call random_range
inc ax
cmp ax,2
jne .setstatus
mov ax,4
.setstatus:
mov [enemystatus],ax
mov word [cool_status],5
.attack:
cmp word [cool_enemy],0
jne .end
mov si,[scene]
mov ax,[si+14]
mov bx,18
xor dx,dx
div bx
cmp word [enemystatus],3
jne .delay
shr ax,1
.delay:
or ax,ax
jnz .timer
inc ax
.timer:
mov [cool_enemy],ax
cmp word [enemystatus],4
je .end
call random16
mov bx,[si+12]
cmp word [vars+s_character_perks_evasive],0
je .chance
push ax
mov ax,bx
mov bx,4
mul bx
mov bx,5
div bx
mov bx,ax
pop ax
.chance:
cmp ax,bx
ja .end
mov ax,[si+10]
cmp word [enemystatus],2
jne .meditated
shl ax,1
shl ax,1
.meditated:
add ax,[meditated]
mov word [meditated],0
cmp word [playerstatus],1
jne .damage
add ax,[hp]
call set_hp
mov word [playerstatus],0
ret
.damage:
sub [hp],ax
cmp word [enemystatus],5
jne .hp
shr ax,1
mov [dotdamage],ax
.hp:
cmp word [hp],0
jg .end
.death:
call die
.end:
ret
shield:
cmp word [cool_shield],0
jne .end
mov word [playerstatus],1
mov word [cool_shield],10
.end:
ret
boost:
cmp word [cool_boost],0
jne .end
cmp word [vars+s_outfit_stim],0
je .end
dec word [vars+s_outfit_stim]
sub word [hp],10
jle .dead
mov word [playerstatus],6
mov word [cool_boost],10
mov word [cool_boost_duration],3
ret
.dead:
call die
.end:
ret
heal:
cmp word [cool_heal],0
jne .end
cmp word [vars+bx],0
je .end
dec word [vars+bx]
mov ax,8
cmp bx,s_outfit_cured_meat
je .add
mov ax,20
cmp bx,s_outfit_medicine
je .add
mov ax,30
.add:
cmp bx,s_outfit_cured_meat
jne .heal
cmp word [vars+s_character_perks_gastronome],0
je .heal
shl ax,1
.heal:
add ax,[hp]
call set_hp
mov word [cool_heal],5
.end:
ret
max_health:
mov ax,10
cmp word [vars+s_stores_l_armour],0
je .iron
mov ax,15
.iron:
cmp word [vars+s_stores_i_armour],0
je .steel
mov ax,25
.steel:
cmp word [vars+s_stores_s_armour],0
je .kinetic
mov ax,45
.kinetic:
cmp word [vars+s_stores_kinetic_armour],0
je .end
mov ax,85
.end:
xor dx,dx
ret
max_water:
mov ax,10
cmp word [vars+s_stores_waterskin],0
je .cask
mov ax,20
.cask:
cmp word [vars+s_stores_cask],0
je .tank
mov ax,30
.tank:
cmp word [vars+s_stores_water_tank],0
je .end
mov ax,60
.end:
cmp word [vars+s_stores_fluid_recycler],0
je .result
mov ax,110
.result:
xor dx,dx
ret
set_hp:
push ax
call max_health
pop bx
cmp bx,ax
ja .set
mov ax,bx
.set:
mov [hp],ax
ret
set_water:
mov [water],ax
ret
mark_visited:
call map_index
mov byte [visited+bx],1
ret
clear_dungeon:
call map_index
mov byte [map+bx],'P'
mov byte [visited+bx],0
call draw_road
ret
draw_road:
keep
mov bp,65535
mov di,1860
xor si,si
.search:
mov al,[map+si]
cmp al,'#'
je .candidate
cmp al,'A'
jne .next
.candidate:
mov ax,si
xor dx,dx
mov bx,61
div bx
sub ax,[posy]
jns .positive_y
neg ax
.positive_y:
sub dx,[posx]
jns .positive_x
neg dx
.positive_x:
add ax,dx
cmp ax,bp
jae .next
mov bp,ax
mov di,si
.next:
inc si
cmp si,3721
jb .search
mov ax,di
xor dx,dx
mov bx,61
div bx
mov si,ax
mov di,dx
mov cx,[posx]
mov bp,[posy]
.draw:
mov ax,bp
mov bx,61
mul bx
add ax,cx
mov bx,ax
mov al,[map+bx]
cmp al,'.'
je .road
cmp al,','
je .road
cmp al,';'
jne .step
.road:
mov byte [map+bx],'#'
.step:
cmp cx,di
je .vertical
ja .left
inc cx
jmp .draw
.left:
dec cx
jmp .draw
.vertical:
cmp bp,si
je .done
ja .up
inc bp
jmp .draw
.up:
dec bp
jmp .draw
.done:
jmp restore
use_outpost:
call mark_visited
call max_water
mov [water],ax
ret
apply_map:
reveal_random:
keep
call random16
mov dx,0
mov bx,3721
div bx
mov bx,dx
mov cx,180
.each:
cmp bx,3721
jb .set
xor bx,bx
.set:
mov byte [mask+bx],1
inc bx
loop .each
jmp restore
all_seen:
push si
push cx
mov si,mask
mov cx,3721
.each:
cmp byte [si],0
je .no
inc si
loop .each
mov ax,1
jmp .end
.no:
xor ax,ax
.end:
pop cx
pop si
xor dx,dx
ret
kill_villagers:
sub [vars+s_game_population],ax
jns .workers
mov word [vars+s_game_population],0
.workers:
mov cx,10
mov bx,s_game_workers_gatherer
.clear:
mov word [vars+bx],0
add bx,4
loop .clear
ret
destroy_huts:
sub [vars+s_game_buildings_hut],ax
shl ax,1
shl ax,1
jmp kill_villagers
return_stolen:
mov cx,RESOURCE_COUNT
xor bx,bx
.each:
mov ax,[vars+bx+s_stolen_torch]
mov dx,[vars+bx+s_stolen_torch+2]
add [vars+bx],ax
adc [vars+bx+2],dx
add bx,4
loop .each
ret
collect_cache:
ret
unlock_fabricator:
mov word [vars+s_features_location_fabricator],1
ret
ship_upgrade:
push bx
mov bx,s_stores_alien_alloy
mov ax,1
call pay_one
pop bx
jc .end
inc word [vars+bx]
.end:
ret
liftoff:
cmp word [vars+s_game_spaceShip_hull],0
je .end
mov ax,[vars+s_game_spaceShip_hull]
mov [spacehp],ax
mov word [altitude],0
mov word [shipx],40
mov byte [view],11
.end:
ret
space_tick:
inc word [altitude]
cmp word [altitude],60
jb .asteroid
mov byte [view],12
ret
.asteroid:
mov di,asteroids
mov cx,24
.move:
cmp word [di+2],0
je .next
inc word [di+2]
cmp word [di+2],15
jb .next
mov word [di+2],0
mov ax,[di]
sub ax,[shipx]
cmp ax,1
ja .next
dec word [spacehp]
jnz .next
mov byte [view],8
mov si,crashmsg
call message
.next:
add di,4
loop .move
mov di,asteroids
mov cx,24
.spawn:
cmp word [di+2],0
jne .skip
mov ax,76
call random_range
add ax,2
mov [di],ax
mov word [di+2],1
ret
.skip:
add di,4
loop .spawn
ret
space_draw:
mov word [cursor],162
mov si,hulllabel
call put
mov ax,[spacehp]
xor dx,dx
call number
mov si,altlabel
call put
mov ax,[altitude]
call number
mov si,asteroids
mov cx,24
.each:
mov ax,[si+2]
or ax,ax
jz .next
mov bx,80
mul bx
add ax,[si]
add ax,240
mov bx,ax
cmp bx,1920
jae .next
mov byte [screen+bx],'#'
.next:
add si,4
loop .each
mov bx,[shipx]
mov byte [screen+bx+1440],'@'
ret
save_game:
keep
mov si,savestart+6
mov cx,saveend-savestart-6
call checksum
mov [savehash],ax
mov dx,savefile
xor cx,cx
mov ah,3ch
int 21h
jc .end
mov bx,ax
mov dx,savestart
mov cx,saveend-savestart
mov ah,40h
int 21h
cmp ax,saveend-savestart
jne .close
push ds
mov ax,cs
add ax,1000h
mov ds,ax
mov dx,4000h
mov cx,11163
mov ah,40h
int 21h
pop ds
.close:
mov ah,3eh
int 21h
call save_history
.end:
jmp restore
load_game:
keep
mov dx,savefile
mov ax,3d00h
int 21h
jc .end
mov bx,ax
mov ax,cs
add ax,1000h
mov ds,ax
xor dx,dx
mov cx,saveend-savestart+11163
mov ah,3fh
int 21h
push cs
pop ds
push ax
mov ah,3eh
int 21h
pop ax
cmp ax,saveend-savestart+11163
jne .end
push ds
pop es
mov ax,cs
add ax,1000h
mov ds,ax
xor si,si
cmp word [si],4441h
jne .bad
cmp word [si+2],SAVE_TAG
jne .bad
mov si,6
mov cx,saveend-savestart-6
call checksum
cmp ax,[4]
jne .bad
push ds
pop es
mov si,saveend-savestart+11162
mov di,4000h+11162
mov cx,11163
std
rep movsb
cld
push cs
pop es
xor si,si
mov di,savestart
mov cx,saveend-savestart
rep movsb
push cs
pop ds
.bad:
push cs
pop ds
.end:
jmp restore
checksum:
xor ax,ax
.each:
rol ax,1
xor al,[si]
inc si
loop .each
ret
active_module:
xor ax,ax
cmp byte [view],13
je .end
cmp byte [view],1
jne .world
inc ax
.world:
cmp byte [view],9
jb .end
mov ax,6
.end:
xor dx,dx
ret
cb_true:
mov ax,1
xor dx,dx
ret
random16:
push bx
mov ax,[seed]
mov bx,25173
mul bx
add ax,13849
mov [seed],ax
pop bx
ret
random_range:
push bx
push cx
mov cx,ax
or cx,cx
jz .zero
call random16
mul cx
mov ax,dx
xor dx,dx
jmp .end
.zero:
xor ax,ax
xor dx,dx
.end:
pop cx
pop bx
ret
logical_not:
or ax,dx
mov ax,0
jnz .end
inc ax
.end:
xor dx,dx
ret
cmp_eq:
cmp dx,cx
jne bool_false
cmp ax,bx
jne bool_false
jmp bool_true
cmp_ne:
call cmp_eq
xor ax,1
ret
cmp_lt:
cmp dx,cx
jl bool_true
jg bool_false
cmp ax,bx
jb bool_true
jmp bool_false
cmp_ge:
call cmp_lt
xor ax,1
ret
cmp_le:
call cmp_gt
xor ax,1
ret
cmp_gt:
xchg ax,bx
xchg dx,cx
jmp cmp_lt
bool_false:
xor ax,ax
xor dx,dx
ret
bool_true:
mov ax,1
xor dx,dx
ret
mul32:
push si
push di
mov si,ax
mov di,dx
mul bx
push dx
push ax
mov ax,di
mul bx
mov di,ax
mov ax,si
mul cx
add di,ax
pop ax
pop dx
add dx,di
pop di
pop si
ret
div32:
or cx,cx
jnz .zero
call div32small
ret
.zero:
xor ax,ax
xor dx,dx
ret
div32small:
push cx
mov cx,ax
mov ax,dx
xor dx,dx
div bx
xchg ax,cx
div bx
mov dx,cx
pop cx
ret
div32small_remainder:
push cx
mov cx,ax
mov ax,dx
xor dx,dx
div bx
xchg ax,cx
div bx
mov bx,dx
mov dx,cx
pop cx
ret
delay_reward:
mov di,delayed
mov word [di],60
mov [di+2],ax
mov [di+4],bx
ret
delays:
cmp word [delayed],0
je .end
dec word [delayed]
jnz .end
mov bx,[delayed+2]
mov ax,[delayed+4]
add [vars+bx],ax
adc word [vars+bx+2],0
.end:
ret
%include "HISTORY.INC"
restore:
pop es
pop bp
pop di
pop si
pop dx
pop cx
pop bx
pop ax
ret

datafile db 'A:\DARK.DAT',0
savefile db 'A:\DARK.SAV',0
historyfile db 'A:\DARK.LOG',0
fatalmsg db 'A Dark Room: missing data or insufficient memory.',13,10,'$'
title db 'A DARK ROOM',0
tabs db ' ROOM FOREST BUILD TRADE JOBS STORES PATH FAB SHIP LOG           F1 TOOLS',0
worldtabs db ' MAP / PACK     Tab: pack     Backspace: back                   F1 TOOLS',0
footer db 'Tab Tabs  Arrows Select/Adjust  Enter Act  Backspace Back  F1 Tools  F10 Quit',0
tabfooter db 'Left/Right Tab  Enter/Down Actions  Tab Next  Backspace Back  F1 Tools',0
logfooter db 'Up Older  Down Newer  Tab Tabs  Backspace Back  F1 Tools  F10 Save+Quit',0
toolsfooter db 'Up/Down Select  Enter Act  Backspace Back  F2 Save  F3 Load  F10 Save+Quit',0
helptext db 'Tab focuses the tabs. Left/Right changes tab; Enter/Down returns to actions.',10,'Up/Down selects an action. Enter or Space activates it.',10,'Left/Right adjusts workers or supplies. Backspace returns one level.',10,'On the map Tab opens or closes your pack. Arrows move.',10,'LOG shows recent history. Up/Down scrolls older/newer lines.',10,'The cooldown bar shrinks from right to left. READY means usable.',10,'F1 opens Tools and pauses. F2 saves to floppy. F3 loads. F10 saves and quits.',0
toolstitle db 'TOOLS / PAUSED',0
controlstitle db 'CONTROLS / PAUSED',0
actiontitle db ' ACTIONS ',0
choicetitle db ' CHOICES ',0
costtitle db ' COST ',0
logtitle db ' EVENTS ',0
recordstitle db ' LOG ',0
rangegap db '-',0
totalgap db ' / ',0
maptitle db ' MAP ',0
savelabel db 'save game  [F2]',0
loadlabel db 'load game  [F3]',0
controlslabel db 'controls',0
returnlabel db 'back  [Backspace]',0
quitlabel db 'save and quit  [F10]',0
readylabel db 'READY',0
secondslabel db 's',0
page_room db 'ROOM',0
page_forest db 'FOREST',0
page_build db 'BUILD',0
page_trade db 'TRADE',0
page_jobs db 'WORKERS',0
page_stores db 'STORES',0
page_path db 'PATH',0
page_fabricator db 'FABRICATOR',0
page_ship db 'SHIP',0
page_map db 'MAP',0
page_pack db 'PACK',0
page_ascent db 'ASCENT',0
page_ending db 'ENDING',0
page_log db 'LOG',0
page_titles dw page_room,page_forest,page_build,page_trade,page_jobs,page_stores,page_path,page_fabricator,page_ship,page_map,page_pack,page_ascent,page_ending,page_log
tab_marks db 2,4,7,6,14,5,20,5,26,4,31,6,38,4,43,3,47,4,52,3
intro db 'awake. head throbbing. vision blurry. come light the fire.',0
buildermsg db 'the stranger in the corner stirs beside the fire.',0
buildready db 'she says she can help. says she builds things.',0
firemsg db 'the light from the fire spills from the windows, out into the dark.',0
gathermsg db 'dry brush and dead branches litter the forest floor.',0
trapsmsg db 'the traps hold small scraps of fur and meat.',0
popmsg db 'a stranger arrives in the night.',0
homemsg db 'the familiar village. safe, for now.',0
deathmsg db 'the world fades. carried supplies are lost.',0
crashmsg db 'the ship crashes back to the surface.',0
notenough db 'not enough supplies.',0
lockedlabel db 'nothing here yet.',0
firelabel db 'light / stoke fire',0
buildlabel db 'build and craft',0
stocklabel db 'stores',0
gatherlabel db 'gather wood',0
trapslabel db 'check traps',0
jobslabel db 'assign workers',0
embarklabel db 'embark',0
backlabel db 'return to map',0
firestatus db 'fire: ',0
tempstatus db '   warmth: ',0
poplabel db 'population: ',0
hulllabel db 'hull: ',0
thrustlabel db '   engine: ',0
reinforcelabel db 'reinforce hull (1 alien alloy)',0
enginelabel db 'upgrade engine (1 alien alloy)',0
liftlabel db 'lift off',0
leavelabel db 'leave',0
unknownlabel db 'supplies',0
hplabel db 'health: ',0
waterlabel db '   water: ',0
foodlabel db '   food: ',0
enemylabel db '   enemy: ',0
eatlabel db 'eat meat',0
medlabel db 'use medicine',0
hypolabel db 'use hypo',0
shieldlabel db 'shield',0
stimlabel db 'boost',0
altlabel db '   altitude: ',0
gap db '  ',0
ending db 'the stars rush past.',10,'the wanderer fleet hovers above the debris cloud.',10,'the world falls away.',10,10,'A DARK ROOM',10,'Original: doublespeak games',10,'T1100 adaptation',0
wp_fists db 'punch',0
wp_spear db 'stab',0
wp_iron db 'swing',0
wp_steel db 'slash',0
wp_bayonet db 'thrust',0
wp_rifle db 'shoot',0
wp_laser db 'blast',0
wp_grenade db 'lob grenade',0
wp_bolas db 'throw bolas',0
wp_plasma db 'disintegrate',0
wp_energy db 'slice',0
wp_disruptor db 'disrupt',0
weapon_table:
dw wp_fists,65535,1,65535,16,2
dw wp_spear,s_stores_bone_spear,2,65535,18,2
dw wp_iron,s_stores_iron_sword,4,65535,20,2
dw wp_steel,s_stores_steel_sword,6,65535,22,2
dw wp_bayonet,s_stores_bayonet,8,65535,24,2
dw wp_rifle,s_stores_rifle,5,s_outfit_bullets,26,1
dw wp_laser,s_stores_laser_rifle,8,s_outfit_energy_cell,28,1
dw wp_grenade,s_stores_grenade,15,s_outfit_grenade,30,5
dw wp_bolas,s_stores_bolas,65535,s_outfit_bolas,32,15
dw wp_plasma,s_stores_plasma_rifle,12,s_outfit_energy_cell,34,1
dw wp_energy,s_stores_energy_blade,10,65535,36,2
dw wp_disruptor,s_stores_disruptor,65535,65535,38,15
outpost_scene dw OUTPOST_SCENE
blueprint_table:
dw s_stores_hypo_blueprint,s_blueprints_hypo
dw s_stores_kinetic_armour_blueprint,s_blueprints_kinetic_armour
dw s_stores_disruptor_blueprint,s_blueprints_disruptor
dw s_stores_plasma_rifle_blueprint,s_blueprints_plasma_rifle
dw s_stores_stim_blueprint,s_blueprints_stim
dw s_stores_glowstone_blueprint,s_blueprints_glowstone
job_unlocks:
dw s_game_buildings_hut
dw s_game_buildings_lodge
dw s_game_buildings_trap
dw s_game_buildings_tannery
dw s_game_buildings_smokehouse
dw s_world_ironmine
dw s_world_coalmine
dw s_world_sulphurmine
dw s_game_buildings_steelworks
dw s_game_buildings_armoury
times 323ch-180h-($-$$) db 0
%include "DATA.INC"
section .bss
bss:
datahandle resw 1
oldmode resb 1
dirty resb 1
help resb 1
subtract resb 1
cursor resw 1
menurow resw 1
menusize resw 1
actioncount resw 1
choice_scene resw 1
worker_num resw 1
stamp resw 1
screen resb 2000
previous resb 2000
textbuf resb 1024
numbuf resb 12
actions resb 1024
savestart:
save_magic resw 1
save_version resw 1
savehash resw 1
logbuf resb 154
lootbuf resb 128
lootcount resw 1
fractions resw RESOURCE_COUNT*2
costbuf resw 33
asteroids resw 48
vars resb STATE_BYTES
seconds resw 1
seed resw 1
view resb 1
forest resb 1
mapready resb 1
selected resw 1
scene resw 1
fighting resb 1
looted resb 1
posx resw 1
posy resw 1
hp resw 1
water resw 1
steps resw 1
enemyhp resw 1
shipx resw 1
spacehp resw 1
altitude resw 1
cooldowns:
cool_stoke resw 1
cool_gather resw 1
cool_traps resw 1
cool_pop resw 1
cool_fire resw 1
cool_event resw 1
cool_fight resw 1
cool_enemy resw 1
cool_weapon resw 20
cool_heal resw 1
cool_special resw 1
cool_status resw 1
cool_shield resw 1
cool_boost resw 1
cool_boost_duration resw 1
cooldowns_end:
enemystatus resw 1
playerstatus resw 1
dotdamage resw 1
meditated resw 1
punches resw 1
delayed resw 3
map resb 3721
mask resb 3721
visited resb 3721
worldbackup resb 44
saveend:
subtick resw 1
pausefraction resw 1
animationstamp resw 1
visiblecooling resb 1
barseconds resw 1
cooltotals resw (cooldowns_end-cooldowns)/2
toolparentselected resw 1
navcount resb 1
navstack resb 32
paneend resw 1
frameend resw 1
actionend resw 1
barcol resw 1
barwidth resw 1
split resb 1
tabfocus resb 1
historyhead resw 1
historycount resw 1
logskip resw 1
historyheader resb 12
wrapmode resb 1
logwidth resw 1
histline resb 77
sidebuf resb 460
side_dirty resb 1
packed_text resb PACKED_LINE+1
bss_end:

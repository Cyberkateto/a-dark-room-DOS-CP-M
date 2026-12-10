%define s_executioner_intro scene_174
%define s_executioner_antechamber scene_184
%define s_executioner_engineering scene_189
%define s_executioner_martial scene_213
%define s_executioner_medical scene_242
%define s_executioner_command scene_270
cb_0:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jnz .L1
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L1:
mov bx,ax
or bx,dx
jz .L0
mov ax,[vars+796]
mov dx,[vars+798]
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L0:
ret
ret
cb_1:
mov ax,2
mov dx,0
mov [vars+796],ax
mov [vars+798],dx
mov ax,0
mov dx,0
mov [vars+844],ax
mov [vars+846],dx
call return_stolen
ret
cb_2:
mov ax,2
mov dx,0
mov [vars+796],ax
mov [vars+798],dx
mov ax,0
mov dx,0
mov [vars+844],ax
mov [vars+846],dx
mov ax,1
mov dx,0
mov [vars+712],ax
mov [vars+714],dx
ret
cb_3:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L2
mov ax,[vars+152]
mov dx,[vars+154]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L2:
ret
ret
cb_4:
mov ax,[vars+104]
mov dx,[vars+106]
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_lt
ret
ret
cb_5:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L3
mov ax,[vars+148]
mov dx,[vars+150]
.L3:
ret
ret
cb_6:
mov ax,[vars+148]
mov dx,[vars+150]
mov [vars+848],ax
mov [vars+850],dx
mov ax,[vars+848]
mov dx,[vars+850]
mov bx,10
call div32small
mov [vars+848],ax
mov [vars+850],dx
mov ax,[vars+848]
mov dx,[vars+850]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L4
mov ax,1
mov dx,0
mov [vars+848],ax
mov [vars+850],dx
jmp .L5
.L4:
.L5:
mov ax,[vars+848]
mov dx,[vars+850]
push dx
push ax
mov ax,5
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call div32
mov [vars+852],ax
mov [vars+854],dx
mov ax,[vars+852]
mov dx,[vars+854]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L6
mov ax,1
mov dx,0
mov [vars+852],ax
mov [vars+854],dx
jmp .L7
.L6:
.L7:
mov ax,[vars+848]
mov dx,[vars+850]
neg ax
adc dx,0
neg dx
add ax,[vars+148]
adc dx,[vars+150]
mov [vars+148],ax
mov [vars+150],dx
mov ax,[vars+852]
mov dx,[vars+854]
add ax,[vars+56]
adc dx,[vars+58]
mov [vars+56],ax
mov [vars+58],dx
ret
cb_7:
mov ax,[vars+148]
mov dx,[vars+150]
mov [vars+856],ax
mov [vars+858],dx
mov ax,[vars+856]
mov dx,[vars+858]
mov bx,10
call div32small
mov [vars+856],ax
mov [vars+858],dx
mov ax,[vars+856]
mov dx,[vars+858]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L8
mov ax,1
mov dx,0
mov [vars+856],ax
mov [vars+858],dx
jmp .L9
.L8:
.L9:
mov ax,[vars+856]
mov dx,[vars+858]
push dx
push ax
mov ax,5
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call div32
mov [vars+860],ax
mov [vars+862],dx
mov ax,[vars+860]
mov dx,[vars+862]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L10
mov ax,1
mov dx,0
mov [vars+860],ax
mov [vars+862],dx
jmp .L11
.L10:
.L11:
mov ax,[vars+856]
mov dx,[vars+858]
neg ax
adc dx,0
neg dx
add ax,[vars+148]
adc dx,[vars+150]
mov [vars+148],ax
mov [vars+150],dx
mov ax,[vars+860]
mov dx,[vars+862]
add ax,[vars+60]
adc dx,[vars+62]
mov [vars+60],ax
mov [vars+62],dx
ret
cb_8:
mov ax,[vars+148]
mov dx,[vars+150]
mov [vars+864],ax
mov [vars+866],dx
mov ax,[vars+864]
mov dx,[vars+866]
mov bx,10
call div32small
mov [vars+864],ax
mov [vars+866],dx
mov ax,[vars+864]
mov dx,[vars+866]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L12
mov ax,1
mov dx,0
mov [vars+864],ax
mov [vars+866],dx
jmp .L13
.L12:
.L13:
mov ax,[vars+864]
mov dx,[vars+866]
push dx
push ax
mov ax,5
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call div32
mov [vars+868],ax
mov [vars+870],dx
mov ax,[vars+868]
mov dx,[vars+870]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
or ax,dx
jz .L14
mov ax,1
mov dx,0
mov [vars+868],ax
mov [vars+870],dx
jmp .L15
.L14:
.L15:
mov ax,[vars+864]
mov dx,[vars+866]
neg ax
adc dx,0
neg dx
add ax,[vars+148]
adc dx,[vars+150]
mov [vars+148],ax
mov [vars+150],dx
mov ax,[vars+868]
mov dx,[vars+870]
add ax,[vars+176]
adc dx,[vars+178]
mov [vars+176],ax
mov [vars+178],dx
ret
cb_9:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L16
mov ax,[vars+152]
mov dx,[vars+154]
.L16:
ret
ret
cb_10:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L18
mov ax,[vars+644]
mov dx,[vars+646]
push dx
push ax
mov ax,5
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_ge
.L18:
mov bx,ax
or bx,dx
jz .L17
mov ax,[vars+644]
mov dx,[vars+646]
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_lt
.L17:
ret
ret
cb_11:
mov ax,[vars+644]
mov dx,[vars+646]
mov [vars+872],ax
mov [vars+874],dx
mov ax,[vars+872]
mov dx,[vars+874]
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_lt
or ax,dx
jz .L19
mov ax,[vars+872]
mov dx,[vars+874]
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+644],ax
mov [vars+646],dx
jmp .L20
.L19:
.L20:
ret
cb_12:
call random16
mov bx,32768
xor dx,dx
xor cx,cx
call cmp_lt
or ax,dx
jz .L21
mov ax,148
mov dx,0
mov bx,300
mov cx,60
call delay_reward
jmp .L22
.L21:
.L22:
ret
cb_13:
call random16
mov bx,19660
xor dx,dx
xor cx,cx
call cmp_lt
or ax,dx
jz .L23
mov ax,148
mov dx,0
mov bx,1500
mov cx,60
call delay_reward
jmp .L24
.L23:
.L24:
ret
cb_14:
call random16
mov bx,32768
xor dx,dx
xor cx,cx
call cmp_lt
or ax,dx
jz .L25
mov ax,152
mov dx,0
mov bx,300
mov cx,60
call delay_reward
jmp .L26
.L25:
.L26:
ret
cb_15:
call random16
mov bx,19660
xor dx,dx
xor cx,cx
call cmp_lt
or ax,dx
jz .L27
mov ax,152
mov dx,0
mov bx,1500
mov cx,60
call delay_reward
jmp .L28
.L27:
.L28:
ret
cb_16:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L29
mov ax,[vars+776]
mov dx,[vars+778]
.L29:
ret
ret
cb_17:
call all_seen
call logical_not
ret
ret
cb_18:
call reveal_random
ret
cb_19:
mov ax,[vars+708]
mov dx,[vars+710]
call logical_not
ret
ret
cb_20:
mov ax,1
mov dx,0
mov [vars+708],ax
mov [vars+710],dx
ret
cb_21:
mov ax,[vars+700]
mov dx,[vars+702]
call logical_not
ret
ret
cb_22:
mov ax,1
mov dx,0
mov [vars+700],ax
mov [vars+702],dx
ret
cb_23:
mov ax,[vars+704]
mov dx,[vars+706]
call logical_not
ret
ret
cb_24:
mov ax,1
mov dx,0
mov [vars+704],ax
mov [vars+706],dx
ret
cb_25:
mov ax,[vars+688]
mov dx,[vars+690]
call logical_not
ret
ret
cb_26:
mov ax,1
mov dx,0
mov [vars+688],ax
mov [vars+690],dx
ret
cb_27:
call active_module
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L30
mov ax,[vars+76]
mov dx,[vars+78]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L30:
ret
ret
cb_28:
mov ax,1
mov dx,0
add ax,[vars+100]
adc dx,[vars+102]
mov [vars+100],ax
mov [vars+102],dx
ret
cb_29:
mov ax,3
mov dx,0
add ax,[vars+84]
adc dx,[vars+86]
mov [vars+84],ax
mov [vars+86],dx
ret
cb_30:
mov ax,5
mov dx,0
add ax,[vars+56]
adc dx,[vars+58]
mov [vars+56],ax
mov [vars+58],dx
ret
cb_31:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L31
mov ax,[vars+636]
mov dx,[vars+638]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L31:
ret
ret
cb_32:
mov ax,[vars+636]
mov dx,[vars+638]
call random_range
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+876],ax
mov [vars+878],dx
mov ax,[vars+876]
mov dx,[vars+878]
neg ax
adc dx,0
neg dx
add ax,[vars+636]
adc dx,[vars+638]
mov [vars+636],ax
mov [vars+638],dx
mov ax,0
mov dx,0
mov ax,0
mov dx,0
ret
cb_33:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L33
mov ax,[vars+644]
mov dx,[vars+646]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L33:
mov bx,ax
or bx,dx
jz .L32
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,50
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L32:
ret
ret
cb_34:
mov ax,1
mov dx,0
call destroy_huts
ret
cb_35:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L36
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L36:
mov bx,ax
or bx,dx
jz .L35
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,50
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_lt
.L35:
mov bx,ax
or bx,dx
jz .L34
mov ax,[vars+76]
mov dx,[vars+78]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L34:
ret
ret
cb_36:
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,2
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call div32
call random_range
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+880],ax
mov [vars+882],dx
mov ax,[vars+880]
mov dx,[vars+882]
call kill_villagers
ret
cb_37:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L38
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,50
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L38:
mov bx,ax
or bx,dx
jz .L37
mov ax,[vars+76]
mov dx,[vars+78]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L37:
ret
ret
cb_38:
mov ax,5
mov dx,0
call random_range
push dx
push ax
mov ax,2
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+884],ax
mov [vars+886],dx
mov ax,[vars+884]
mov dx,[vars+886]
call kill_villagers
ret
cb_39:
mov ax,80
mov dx,0
call random_range
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+888],ax
mov [vars+890],dx
mov ax,[vars+888]
mov dx,[vars+890]
call kill_villagers
ret
cb_40:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L39
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L39:
ret
ret
cb_41:
mov ax,10
mov dx,0
call random_range
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+892],ax
mov [vars+894],dx
mov ax,[vars+892]
mov dx,[vars+894]
call kill_villagers
ret
cb_42:
call active_module
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
mov bx,ax
or bx,dx
jz .L41
mov ax,[vars+760]
mov dx,[vars+762]
push dx
push ax
mov ax,0
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
.L41:
mov bx,ax
or bx,dx
jz .L40
mov ax,[vars+800]
mov dx,[vars+802]
.L40:
ret
ret
cb_43:
mov ax,40
mov dx,0
call random_range
push dx
push ax
mov ax,1
mov dx,0
pop bx
pop cx
add ax,bx
adc dx,cx
mov [vars+896],ax
mov [vars+898],dx
mov ax,[vars+896]
mov dx,[vars+898]
call kill_villagers
ret
cb_44:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
mov bx,ax
or bx,dx
jz .L42
call terrain
push dx
push ax
mov ax,59
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L42:
ret
ret
cb_45:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
mov bx,ax
or bx,dx
jz .L43
call terrain
push dx
push ax
mov ax,46
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L43:
ret
ret
cb_46:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
mov bx,ax
or bx,dx
jz .L44
call terrain
push dx
push ax
mov ax,44
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L44:
ret
ret
cb_47:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L46
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
.L46:
mov bx,ax
or bx,dx
jz .L45
call terrain
push dx
push ax
mov ax,46
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L45:
ret
ret
cb_48:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L48
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
.L48:
mov bx,ax
or bx,dx
jz .L47
call terrain
push dx
push ax
mov ax,59
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L47:
ret
ret
cb_49:
call distance
push dx
push ax
mov ax,10
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L50
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_le
.L50:
mov bx,ax
or bx,dx
jz .L49
call terrain
push dx
push ax
mov ax,44
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L49:
ret
ret
cb_50:
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L51
call terrain
push dx
push ax
mov ax,59
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L51:
ret
ret
cb_51:
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L52
call terrain
push dx
push ax
mov ax,46
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L52:
ret
ret
cb_52:
call distance
push dx
push ax
mov ax,20
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_gt
mov bx,ax
or bx,dx
jz .L53
call terrain
push dx
push ax
mov ax,44
mov dx,0
pop bx
pop cx
xchg ax,bx
xchg dx,cx
call cmp_eq
.L53:
ret
ret
cb_53:
call use_outpost
ret
cb_54:
mov ax,1
mov dx,0
mov [vars+716],ax
mov [vars+718],dx
call mark_visited
ret
cb_55:
call clear_dungeon
ret
cb_56:
call clear_dungeon
mov ax,1
mov dx,0
mov [vars+800],ax
mov [vars+802],dx
ret
cb_57:
call mark_visited
call max_water
call set_water
mov ax,290
mov dx,0
call log_text
ret
cb_58:
call mark_visited
ret
cb_59:
call mark_visited
call draw_road
mov ax,1
mov dx,0
mov [vars+804],ax
mov [vars+806],dx
ret
cb_60:
call draw_road
mov ax,1
mov dx,0
mov [vars+816],ax
mov [vars+818],dx
call mark_visited
ret
cb_61:
call draw_road
mov ax,1
mov dx,0
mov [vars+812],ax
mov [vars+814],dx
call mark_visited
ret
cb_62:
call draw_road
mov ax,1
mov dx,0
mov [vars+808],ax
mov [vars+810],dx
call mark_visited
ret
cb_63:
call mark_visited
call collect_cache
ret
cb_64:
call draw_road
mov ax,1
mov dx,0
mov [vars+820],ax
mov [vars+822],dx
ret
cb_65:
mov ax,[vars+824]
mov dx,[vars+826]
call logical_not
ret
ret
cb_66:
mov ax,[vars+828]
mov dx,[vars+830]
call logical_not
ret
ret
cb_67:
mov ax,[vars+832]
mov dx,[vars+834]
call logical_not
ret
ret
cb_68:
mov ax,[vars+824]
mov dx,[vars+826]
mov bx,ax
or bx,dx
jz .L55
mov ax,[vars+828]
mov dx,[vars+830]
.L55:
mov bx,ax
or bx,dx
jz .L54
mov ax,[vars+832]
mov dx,[vars+834]
.L54:
ret
ret
cb_69:
call max_health
call set_hp
ret
cb_70:
mov ax,1
mov dx,0
mov [vars+824],ax
mov [vars+826],dx
ret
cb_71:
mov ax,1
mov dx,0
mov [vars+832],ax
mov [vars+834],dx
ret
cb_72:
call apply_map
call apply_map
call apply_map
ret
cb_73:
mov ax,1
mov dx,0
mov [vars+828],ax
mov [vars+830],dx
ret
cb_74:
mov ax,0
mov dx,0
ret
cb_75:
call clear_dungeon
ret
event_0:
dw 0,cb_0,scene_0
scene_0_next:
dw 0
scene_0_reward equ scene_0_next
scene_0:
dw 1,2,cb_true,0,0,0,52428,36,3,scene_0_next,scene_0_reward,scene_0_loot,scene_0_buttons,0,0,0,0
scene_0_loot equ scene_0_next
button_0_cost equ scene_0_next
button_0_reward equ scene_0_next
button_0_next:
dw 1,65535,scene_1
button_0:
dw 4,cb_true,button_0_cost,button_0_reward,cb_true,button_0_next,3
button_1_cost equ scene_0_next
button_1_reward equ scene_0_next
button_1_next:
dw 1,65535,scene_2
button_1:
dw 5,cb_true,button_1_cost,button_1_reward,cb_true,button_1_next,3
scene_0_buttons:
dw 2,button_0,button_1
scene_1_next equ scene_0_next
scene_1_reward equ scene_0_next
scene_1:
dw 6,3,cb_1,0,0,0,52428,36,3,scene_1_next,scene_1_reward,scene_1_loot,scene_1_buttons,0,0,0,0
scene_1_loot equ scene_0_next
button_2_cost equ scene_0_next
button_2_reward equ scene_0_next
button_2_next:
dw 1,65535,0
button_2:
dw 7,cb_true,button_2_cost,button_2_reward,cb_true,button_2_next,3
scene_1_buttons:
dw 1,button_2
scene_2_next equ scene_0_next
scene_2_reward equ scene_0_next
scene_2:
dw 8,3,cb_2,0,0,0,52428,36,3,scene_2_next,scene_2_reward,scene_2_loot,scene_2_buttons,0,0,0,0
scene_2_loot equ scene_0_next
button_3_cost equ scene_0_next
button_3_reward equ scene_0_next
button_3_next equ button_2_next
button_3:
dw 7,cb_true,button_3_cost,button_3_reward,cb_true,button_3_next,3
scene_2_buttons:
dw 1,button_3
event_1:
dw 9,cb_3,scene_3
scene_3_next equ scene_0_next
scene_3_reward equ scene_0_next
scene_3:
dw 10,11,cb_true,0,0,0,52428,36,3,scene_3_next,scene_3_reward,scene_3_loot,scene_3_buttons,0,0,0,0
scene_3_loot equ scene_0_next
button_4_cost:
dw 1,152,100
button_4_reward:
dw 1,56,1
button_4_next equ scene_0_next
button_4:
dw 12,cb_true,button_4_cost,button_4_reward,cb_true,button_4_next,3
button_5_cost:
dw 1,152,200
button_5_reward:
dw 1,60,1
button_5_next equ scene_0_next
button_5:
dw 13,cb_true,button_5_cost,button_5_reward,cb_true,button_5_next,3
button_6_cost:
dw 1,152,5
button_6_reward:
dw 1,164,1
button_6_next equ scene_0_next
button_6:
dw 14,cb_true,button_6_cost,button_6_reward,cb_true,button_6_next,15
button_7_cost:
dw 3,152,300,56,15,60,5
button_7_reward:
dw 1,104,1
button_7_next equ scene_0_next
button_7:
dw 16,cb_4,button_7_cost,button_7_reward,cb_true,button_7_next,17
button_8_cost equ scene_0_next
button_8_reward equ scene_0_next
button_8_next equ button_2_next
button_8:
dw 18,cb_true,button_8_cost,button_8_reward,cb_true,button_8_next,3
scene_3_buttons:
dw 5,button_4,button_5,button_6,button_7,button_8
event_2:
dw 19,cb_5,scene_4
scene_4_next equ scene_0_next
scene_4_reward equ scene_0_next
scene_4:
dw 20,21,cb_true,0,0,0,52428,36,3,scene_4_next,scene_4_reward,scene_4_loot,scene_4_buttons,0,0,0,0
scene_4_loot equ scene_0_next
button_9_cost equ scene_0_next
button_9_reward equ scene_0_next
button_9_next:
dw 2,19661,scene_6,65535,scene_5
button_9:
dw 22,cb_true,button_9_cost,button_9_reward,cb_true,button_9_next,3
button_10_cost equ scene_0_next
button_10_reward equ scene_0_next
button_10_next equ button_2_next
button_10:
dw 23,cb_true,button_10_cost,button_10_reward,cb_true,button_10_next,3
scene_4_buttons:
dw 2,button_9,button_10
scene_5_next equ scene_0_next
scene_5_reward equ scene_0_next
scene_5:
dw 24,3,cb_true,0,0,0,52428,36,3,scene_5_next,scene_5_reward,scene_5_loot,scene_5_buttons,0,0,0,0
scene_5_loot equ scene_0_next
button_11_cost equ scene_0_next
button_11_reward equ scene_0_next
button_11_next equ button_2_next
button_11:
dw 25,cb_true,button_11_cost,button_11_reward,cb_true,button_11_next,3
scene_5_buttons:
dw 1,button_11
scene_6_next equ scene_0_next
scene_6_reward:
dw 2,148,100,152,10
scene_6:
dw 26,3,cb_true,0,0,0,52428,36,3,scene_6_next,scene_6_reward,scene_6_loot,scene_6_buttons,0,0,0,0
scene_6_loot equ scene_0_next
button_12_cost equ scene_0_next
button_12_reward equ scene_0_next
button_12_next equ button_2_next
button_12:
dw 25,cb_true,button_12_cost,button_12_reward,cb_true,button_12_next,3
scene_6_buttons:
dw 1,button_12
event_3:
dw 19,cb_5,scene_7
scene_7_next equ scene_0_next
scene_7_reward equ scene_0_next
scene_7:
dw 27,28,cb_true,0,0,0,52428,36,3,scene_7_next,scene_7_reward,scene_7_loot,scene_7_buttons,0,0,0,0
scene_7_loot equ scene_0_next
button_13_cost equ scene_0_next
button_13_reward equ scene_0_next
button_13_next:
dw 3,32768,scene_8,52428,scene_9,65535,scene_10
button_13:
dw 22,cb_true,button_13_cost,button_13_reward,cb_true,button_13_next,3
button_14_cost equ scene_0_next
button_14_reward equ scene_0_next
button_14_next equ button_2_next
button_14:
dw 23,cb_true,button_14_cost,button_14_reward,cb_true,button_14_next,3
scene_7_buttons:
dw 2,button_13,button_14
scene_8_next equ scene_0_next
scene_8_reward equ scene_0_next
scene_8:
dw 29,3,cb_6,0,0,0,52428,36,3,scene_8_next,scene_8_reward,scene_8_loot,scene_8_buttons,0,0,0,0
scene_8_loot equ scene_0_next
button_15_cost equ scene_0_next
button_15_reward equ scene_0_next
button_15_next equ button_2_next
button_15:
dw 7,cb_true,button_15_cost,button_15_reward,cb_true,button_15_next,3
scene_8_buttons:
dw 1,button_15
scene_9_next equ scene_0_next
scene_9_reward equ scene_0_next
scene_9:
dw 30,3,cb_7,0,0,0,52428,36,3,scene_9_next,scene_9_reward,scene_9_loot,scene_9_buttons,0,0,0,0
scene_9_loot equ scene_0_next
button_16_cost equ scene_0_next
button_16_reward equ scene_0_next
button_16_next equ button_2_next
button_16:
dw 7,cb_true,button_16_cost,button_16_reward,cb_true,button_16_next,3
scene_9_buttons:
dw 1,button_16
scene_10_next equ scene_0_next
scene_10_reward equ scene_0_next
scene_10:
dw 31,3,cb_8,0,0,0,52428,36,3,scene_10_next,scene_10_reward,scene_10_loot,scene_10_buttons,0,0,0,0
scene_10_loot equ scene_0_next
button_17_cost equ scene_0_next
button_17_reward equ scene_0_next
button_17_next equ button_2_next
button_17:
dw 7,cb_true,button_17_cost,button_17_reward,cb_true,button_17_next,3
scene_10_buttons:
dw 1,button_17
event_4:
dw 32,cb_9,scene_11
scene_11_next equ scene_0_next
scene_11_reward equ scene_0_next
scene_11:
dw 33,34,cb_true,0,0,0,52428,36,3,scene_11_next,scene_11_reward,scene_11_loot,scene_11_buttons,0,0,0,0
scene_11_loot equ scene_0_next
button_18_cost:
dw 1,152,50
button_18_reward equ scene_0_next
button_18_next:
dw 3,32768,scene_12,52428,scene_13,65535,scene_14
button_18:
dw 35,cb_true,button_18_cost,button_18_reward,cb_true,button_18_next,3
button_19_cost equ button_4_cost
button_19_reward equ scene_0_next
button_19_next:
dw 3,32768,scene_13,52428,scene_12,65535,scene_14
button_19:
dw 36,cb_true,button_19_cost,button_19_reward,cb_true,button_19_next,3
button_20_cost equ scene_0_next
button_20_reward equ scene_0_next
button_20_next equ button_2_next
button_20:
dw 37,cb_true,button_20_cost,button_20_reward,cb_true,button_20_next,3
scene_11_buttons:
dw 3,button_18,button_19,button_20
scene_12_next equ scene_0_next
scene_12_reward:
dw 1,56,20
scene_12:
dw 38,3,cb_true,0,0,0,52428,36,3,scene_12_next,scene_12_reward,scene_12_loot,scene_12_buttons,0,0,0,0
scene_12_loot equ scene_0_next
button_21_cost equ scene_0_next
button_21_reward equ scene_0_next
button_21_next equ button_2_next
button_21:
dw 18,cb_true,button_21_cost,button_21_reward,cb_true,button_21_next,3
scene_12_buttons:
dw 1,button_21
scene_13_next equ scene_0_next
scene_13_reward:
dw 1,60,20
scene_13:
dw 39,3,cb_true,0,0,0,52428,36,3,scene_13_next,scene_13_reward,scene_13_loot,scene_13_buttons,0,0,0,0
scene_13_loot equ scene_0_next
button_22_cost equ scene_0_next
button_22_reward equ scene_0_next
button_22_next equ button_2_next
button_22:
dw 18,cb_true,button_22_cost,button_22_reward,cb_true,button_22_next,3
scene_13_buttons:
dw 1,button_22
scene_14_next equ scene_0_next
scene_14_reward:
dw 1,176,20
scene_14:
dw 40,3,cb_true,0,0,0,52428,36,3,scene_14_next,scene_14_reward,scene_14_loot,scene_14_buttons,0,0,0,0
scene_14_loot equ scene_0_next
button_23_cost equ scene_0_next
button_23_reward equ scene_0_next
button_23_next equ button_2_next
button_23:
dw 18,cb_true,button_23_cost,button_23_reward,cb_true,button_23_next,3
scene_14_buttons:
dw 1,button_23
event_5:
dw 41,cb_10,scene_15
scene_15_next equ scene_0_next
scene_15_reward equ scene_0_next
scene_15:
dw 42,43,cb_true,0,0,0,52428,36,3,scene_15_next,scene_15_reward,scene_15_loot,scene_15_buttons,0,0,0,0
scene_15_loot equ scene_0_next
button_24_cost:
dw 1,148,300
button_24_reward equ scene_0_next
button_24_next:
dw 2,39321,scene_16,65535,scene_17
button_24:
dw 44,cb_true,button_24_cost,button_24_reward,cb_true,button_24_next,3
button_25_cost equ scene_0_next
button_25_reward equ scene_0_next
button_25_next equ button_2_next
button_25:
dw 18,cb_true,button_25_cost,button_25_reward,cb_true,button_25_next,3
scene_15_buttons:
dw 2,button_24,button_25
scene_16_next equ scene_0_next
scene_16_reward equ scene_0_next
scene_16:
dw 45,45,cb_true,0,0,0,52428,36,3,scene_16_next,scene_16_reward,scene_16_loot,scene_16_buttons,0,0,0,0
scene_16_loot equ scene_0_next
button_26_cost equ scene_0_next
button_26_reward equ scene_0_next
button_26_next equ button_2_next
button_26:
dw 46,cb_true,button_26_cost,button_26_reward,cb_true,button_26_next,3
scene_16_buttons:
dw 1,button_26
scene_17_next equ scene_0_next
scene_17_reward equ scene_0_next
scene_17:
dw 47,47,cb_11,0,0,0,52428,36,3,scene_17_next,scene_17_reward,scene_17_loot,scene_17_buttons,0,0,0,0
scene_17_loot equ scene_0_next
button_27_cost equ scene_0_next
button_27_reward equ scene_0_next
button_27_next equ button_2_next
button_27:
dw 46,cb_true,button_27_cost,button_27_reward,cb_true,button_27_next,3
scene_17_buttons:
dw 1,button_27
event_6:
dw 48,cb_5,scene_18
scene_18_next equ scene_0_next
scene_18_reward equ scene_0_next
scene_18:
dw 49,50,cb_true,0,0,0,52428,36,3,scene_18_next,scene_18_reward,scene_18_loot,scene_18_buttons,0,0,0,0
scene_18_loot equ scene_0_next
button_28_cost:
dw 1,148,100
button_28_reward equ scene_0_next
button_28_next:
dw 1,65535,scene_19
button_28:
dw 36,cb_true,button_28_cost,button_28_reward,cb_true,button_28_next,3
button_29_cost:
dw 1,148,500
button_29_reward equ scene_0_next
button_29_next:
dw 1,65535,scene_20
button_29:
dw 51,cb_true,button_29_cost,button_29_reward,cb_true,button_29_next,3
button_30_cost equ scene_0_next
button_30_reward equ scene_0_next
button_30_next equ button_2_next
button_30:
dw 37,cb_true,button_30_cost,button_30_reward,cb_true,button_30_next,3
scene_18_buttons:
dw 3,button_28,button_29,button_30
scene_19_next equ scene_0_next
scene_19_reward equ scene_0_next
scene_19:
dw 52,3,cb_12,0,0,0,52428,36,3,scene_19_next,scene_19_reward,scene_19_loot,scene_19_buttons,0,0,0,0
scene_19_loot equ scene_0_next
button_31_cost equ scene_0_next
button_31_reward equ scene_0_next
button_31_next equ button_2_next
button_31:
dw 18,cb_true,button_31_cost,button_31_reward,cb_true,button_31_next,3
scene_19_buttons:
dw 1,button_31
scene_20_next equ scene_0_next
scene_20_reward equ scene_0_next
scene_20:
dw 52,3,cb_13,0,0,0,52428,36,3,scene_20_next,scene_20_reward,scene_20_loot,scene_20_buttons,0,0,0,0
scene_20_loot equ scene_0_next
button_32_cost equ scene_0_next
button_32_reward equ scene_0_next
button_32_next equ button_2_next
button_32:
dw 18,cb_true,button_32_cost,button_32_reward,cb_true,button_32_next,3
scene_20_buttons:
dw 1,button_32
event_7:
dw 48,cb_9,scene_21
scene_21_next equ scene_0_next
scene_21_reward equ scene_0_next
scene_21:
dw 53,50,cb_true,0,0,0,52428,36,3,scene_21_next,scene_21_reward,scene_21_loot,scene_21_buttons,0,0,0,0
scene_21_loot equ scene_0_next
button_33_cost equ button_4_cost
button_33_reward equ scene_0_next
button_33_next:
dw 1,65535,scene_22
button_33:
dw 36,cb_true,button_33_cost,button_33_reward,cb_true,button_33_next,3
button_34_cost:
dw 1,152,500
button_34_reward equ scene_0_next
button_34_next:
dw 1,65535,scene_23
button_34:
dw 51,cb_true,button_34_cost,button_34_reward,cb_true,button_34_next,3
button_35_cost equ scene_0_next
button_35_reward equ scene_0_next
button_35_next equ button_2_next
button_35:
dw 54,cb_true,button_35_cost,button_35_reward,cb_true,button_35_next,3
scene_21_buttons:
dw 3,button_33,button_34,button_35
scene_22_next equ scene_0_next
scene_22_reward equ scene_0_next
scene_22:
dw 55,3,cb_14,0,0,0,52428,36,3,scene_22_next,scene_22_reward,scene_22_loot,scene_22_buttons,0,0,0,0
scene_22_loot equ scene_0_next
button_36_cost equ scene_0_next
button_36_reward equ scene_0_next
button_36_next equ button_2_next
button_36:
dw 18,cb_true,button_36_cost,button_36_reward,cb_true,button_36_next,3
scene_22_buttons:
dw 1,button_36
scene_23_next equ scene_0_next
scene_23_reward equ scene_0_next
scene_23:
dw 55,3,cb_15,0,0,0,52428,36,3,scene_23_next,scene_23_reward,scene_23_loot,scene_23_buttons,0,0,0,0
scene_23_loot equ scene_0_next
button_37_cost equ scene_0_next
button_37_reward equ scene_0_next
button_37_next equ button_2_next
button_37:
dw 18,cb_true,button_37_cost,button_37_reward,cb_true,button_37_next,3
scene_23_buttons:
dw 1,button_37
event_8:
dw 56,cb_16,scene_24
scene_24_next equ scene_0_next
scene_24_reward equ scene_0_next
scene_24:
dw 57,58,cb_true,0,0,0,52428,36,3,scene_24_next,scene_24_reward,scene_24_loot,scene_24_buttons,0,0,0,0
scene_24_loot equ scene_0_next
button_38_cost:
dw 2,152,200,56,10
button_38_reward equ scene_0_next
button_38_next equ scene_0_next
button_38:
dw 59,cb_17,button_38_cost,button_38_reward,cb_18,button_38_next,60
button_39_cost:
dw 3,152,1000,56,50,60,20
button_39_reward equ scene_0_next
button_39_next equ scene_0_next
button_39:
dw 61,cb_19,button_39_cost,button_39_reward,cb_20,button_39_next,3
button_40_cost equ scene_0_next
button_40_reward equ scene_0_next
button_40_next equ button_2_next
button_40:
dw 18,cb_true,button_40_cost,button_40_reward,cb_true,button_40_next,3
scene_24_buttons:
dw 3,button_38,button_39,button_40
event_9:
dw 62,cb_16,scene_25
scene_25_next equ scene_0_next
scene_25_reward equ scene_0_next
scene_25:
dw 63,64,cb_true,0,0,0,52428,36,3,scene_25_next,scene_25_reward,scene_25_loot,scene_25_buttons,0,0,0,0
scene_25_loot equ scene_0_next
button_41_cost:
dw 3,160,100,152,100,0,1
button_41_reward equ scene_0_next
button_41_next:
dw 1,65535,scene_26
button_41:
dw 65,cb_true,button_41_cost,button_41_reward,cb_true,button_41_next,3
button_42_cost equ scene_0_next
button_42_reward equ scene_0_next
button_42_next equ button_2_next
button_42:
dw 37,cb_true,button_42_cost,button_42_reward,cb_true,button_42_next,3
scene_25_buttons:
dw 2,button_41,button_42
scene_26_next equ scene_0_next
scene_26_reward equ scene_0_next
scene_26:
dw 66,3,cb_true,0,0,0,52428,36,3,scene_26_next,scene_26_reward,scene_26_loot,scene_26_buttons,0,0,0,0
scene_26_loot equ scene_0_next
button_43_cost equ scene_0_next
button_43_reward equ scene_0_next
button_43_next equ button_2_next
button_43:
dw 67,cb_21,button_43_cost,button_43_reward,cb_22,button_43_next,3
button_44_cost equ scene_0_next
button_44_reward equ scene_0_next
button_44_next equ button_2_next
button_44:
dw 68,cb_23,button_44_cost,button_44_reward,cb_24,button_44_next,3
button_45_cost equ scene_0_next
button_45_reward equ scene_0_next
button_45_next equ button_2_next
button_45:
dw 69,cb_25,button_45_cost,button_45_reward,cb_26,button_45_next,3
button_46_cost equ scene_0_next
button_46_reward equ scene_0_next
button_46_next equ button_2_next
button_46:
dw 70,cb_true,button_46_cost,button_46_reward,cb_true,button_46_next,3
scene_26_buttons:
dw 4,button_43,button_44,button_45,button_46
event_10:
dw 71,cb_27,scene_27
scene_27_next equ scene_0_next
scene_27_reward equ scene_0_next
scene_27:
dw 72,73,cb_true,0,0,0,52428,36,3,scene_27_next,scene_27_reward,scene_27_loot,scene_27_buttons,0,0,0,0
scene_27_loot equ scene_0_next
button_47_cost:
dw 1,76,1
button_47_reward equ scene_0_next
button_47_next:
dw 4,6554,scene_28,19661,scene_29,32768,scene_30,65535,scene_31
button_47:
dw 74,cb_true,button_47_cost,button_47_reward,cb_true,button_47_next,75
button_48_cost equ scene_0_next
button_48_reward equ scene_0_next
button_48_next equ button_2_next
button_48:
dw 76,cb_true,button_48_cost,button_48_reward,cb_true,button_48_next,3
scene_27_buttons:
dw 2,button_47,button_48
scene_28_next equ scene_0_next
scene_28_reward equ scene_0_next
scene_28:
dw 77,3,cb_28,0,0,0,52428,36,3,scene_28_next,scene_28_reward,scene_28_loot,scene_28_buttons,0,0,0,0
scene_28_loot equ scene_0_next
button_49_cost equ scene_0_next
button_49_reward equ scene_0_next
button_49_next equ button_2_next
button_49:
dw 18,cb_true,button_49_cost,button_49_reward,cb_true,button_49_next,3
scene_28_buttons:
dw 1,button_49
scene_29_next equ scene_0_next
scene_29_reward equ scene_0_next
scene_29:
dw 78,3,cb_29,0,0,0,52428,36,3,scene_29_next,scene_29_reward,scene_29_loot,scene_29_buttons,0,0,0,0
scene_29_loot equ scene_0_next
button_50_cost equ scene_0_next
button_50_reward equ scene_0_next
button_50_next equ button_2_next
button_50:
dw 18,cb_true,button_50_cost,button_50_reward,cb_true,button_50_next,3
scene_29_buttons:
dw 1,button_50
scene_30_next equ scene_0_next
scene_30_reward equ scene_0_next
scene_30:
dw 79,3,cb_30,0,0,0,52428,36,3,scene_30_next,scene_30_reward,scene_30_loot,scene_30_buttons,0,0,0,0
scene_30_loot equ scene_0_next
button_51_cost equ scene_0_next
button_51_reward equ scene_0_next
button_51_next equ button_2_next
button_51:
dw 18,cb_true,button_51_cost,button_51_reward,cb_true,button_51_next,3
scene_30_buttons:
dw 1,button_51
scene_31_next equ scene_0_next
scene_31_reward equ scene_0_next
scene_31:
dw 80,3,cb_true,0,0,0,52428,36,3,scene_31_next,scene_31_reward,scene_31_loot,scene_31_buttons,0,0,0,0
scene_31_loot equ scene_0_next
button_52_cost equ scene_0_next
button_52_reward equ scene_0_next
button_52_next equ button_2_next
button_52:
dw 18,cb_true,button_52_cost,button_52_reward,cb_true,button_52_next,3
scene_31_buttons:
dw 1,button_52
event_11:
dw 81,cb_31,scene_32
scene_32_next equ scene_0_next
scene_32_reward equ scene_0_next
scene_32:
dw 82,83,cb_32,0,0,0,52428,36,3,scene_32_next,scene_32_reward,scene_32_loot,scene_32_buttons,0,0,0,0
scene_32_loot equ scene_0_next
button_53_cost equ scene_0_next
button_53_reward equ scene_0_next
button_53_next:
dw 2,32768,scene_33,65535,scene_34
button_53:
dw 84,cb_true,button_53_cost,button_53_reward,cb_true,button_53_next,3
button_54_cost equ scene_0_next
button_54_reward equ scene_0_next
button_54_next equ button_2_next
button_54:
dw 23,cb_true,button_54_cost,button_54_reward,cb_true,button_54_next,3
scene_32_buttons:
dw 2,button_53,button_54
scene_33_next equ scene_0_next
scene_33_reward equ scene_0_next
scene_33:
dw 85,86,cb_true,0,0,0,52428,36,3,scene_33_next,scene_33_reward,scene_33_loot,scene_33_buttons,0,0,0,0
scene_33_loot equ scene_0_next
button_55_cost equ scene_0_next
button_55_reward equ scene_0_next
button_55_next equ button_2_next
button_55:
dw 46,cb_true,button_55_cost,button_55_reward,cb_true,button_55_next,3
scene_33_buttons:
dw 1,button_55
scene_34_next equ scene_0_next
scene_34_reward:
dw 3,152,100,156,100,60,10
scene_34:
dw 87,88,cb_true,0,0,0,52428,36,3,scene_34_next,scene_34_reward,scene_34_loot,scene_34_buttons,0,0,0,0
scene_34_loot equ scene_0_next
button_56_cost equ scene_0_next
button_56_reward equ scene_0_next
button_56_next equ button_2_next
button_56:
dw 46,cb_true,button_56_cost,button_56_reward,cb_true,button_56_next,3
scene_34_buttons:
dw 1,button_56
event_12:
dw 89,cb_33,scene_35
scene_35_next equ scene_0_next
scene_35_reward equ scene_0_next
scene_35:
dw 90,91,cb_34,0,0,0,52428,36,3,scene_35_next,scene_35_reward,scene_35_loot,scene_35_buttons,0,0,0,0
scene_35_loot equ scene_0_next
button_57_cost equ scene_0_next
button_57_reward equ scene_0_next
button_57_next equ button_2_next
button_57:
dw 92,cb_true,button_57_cost,button_57_reward,cb_true,button_57_next,93
scene_35_buttons:
dw 1,button_57
event_13:
dw 94,cb_35,scene_36
scene_36_next equ scene_0_next
scene_36_reward equ scene_0_next
scene_36:
dw 95,96,cb_true,0,0,0,52428,36,3,scene_36_next,scene_36_reward,scene_36_loot,scene_36_buttons,0,0,0,0
scene_36_loot equ scene_0_next
button_58_cost equ button_47_cost
button_58_reward equ scene_0_next
button_58_next:
dw 1,65535,scene_37
button_58:
dw 97,cb_true,button_58_cost,button_58_reward,cb_true,button_58_next,3
button_59_cost equ scene_0_next
button_59_reward equ scene_0_next
button_59_next:
dw 1,65535,scene_38
button_59:
dw 98,cb_true,button_59_cost,button_59_reward,cb_true,button_59_next,3
scene_36_buttons:
dw 2,button_58,button_59
scene_37_next equ scene_0_next
scene_37_reward equ scene_0_next
scene_37:
dw 99,100,cb_true,0,0,0,52428,36,3,scene_37_next,scene_37_reward,scene_37_loot,scene_37_buttons,0,0,0,0
scene_37_loot equ scene_0_next
button_60_cost equ scene_0_next
button_60_reward equ scene_0_next
button_60_next equ button_2_next
button_60:
dw 46,cb_true,button_60_cost,button_60_reward,cb_true,button_60_next,3
scene_37_buttons:
dw 1,button_60
scene_38_next equ scene_0_next
scene_38_reward equ scene_0_next
scene_38:
dw 101,102,cb_36,0,0,0,52428,36,3,scene_38_next,scene_38_reward,scene_38_loot,scene_38_buttons,0,0,0,0
scene_38_loot equ scene_0_next
button_61_cost equ scene_0_next
button_61_reward equ scene_0_next
button_61_next equ button_2_next
button_61:
dw 46,cb_true,button_61_cost,button_61_reward,cb_true,button_61_next,3
scene_38_buttons:
dw 1,button_61
event_14:
dw 103,cb_37,scene_39
scene_39_next equ scene_0_next
scene_39_reward equ scene_0_next
scene_39:
dw 104,105,cb_true,0,0,0,52428,36,3,scene_39_next,scene_39_reward,scene_39_loot,scene_39_buttons,0,0,0,0
scene_39_loot equ scene_0_next
button_62_cost:
dw 2,56,70,60,50
button_62_reward equ button_47_cost
button_62_next equ scene_0_next
button_62:
dw 106,cb_true,button_62_cost,button_62_reward,cb_true,button_62_next,3
button_63_cost:
dw 1,76,5
button_63_reward equ scene_0_next
button_63_next:
dw 1,65535,scene_40
button_63:
dw 107,cb_true,button_63_cost,button_63_reward,cb_true,button_63_next,3
button_64_cost equ scene_0_next
button_64_reward equ scene_0_next
button_64_next:
dw 1,65535,scene_41
button_64:
dw 108,cb_true,button_64_cost,button_64_reward,cb_true,button_64_next,3
scene_39_buttons:
dw 3,button_62,button_63,button_64
scene_40_next equ scene_0_next
scene_40_reward equ scene_0_next
scene_40:
dw 109,110,cb_38,0,0,0,52428,36,3,scene_40_next,scene_40_reward,scene_40_loot,scene_40_buttons,0,0,0,0
scene_40_loot equ scene_0_next
button_65_cost equ scene_0_next
button_65_reward equ scene_0_next
button_65_next equ button_2_next
button_65:
dw 46,cb_true,button_65_cost,button_65_reward,cb_true,button_65_next,3
scene_40_buttons:
dw 1,button_65
scene_41_next equ scene_0_next
scene_41_reward equ scene_0_next
scene_41:
dw 111,112,cb_39,0,0,0,52428,36,3,scene_41_next,scene_41_reward,scene_41_loot,scene_41_buttons,0,0,0,0
scene_41_loot equ scene_0_next
button_66_cost equ scene_0_next
button_66_reward equ scene_0_next
button_66_next equ button_2_next
button_66:
dw 46,cb_true,button_66_cost,button_66_reward,cb_true,button_66_next,3
scene_41_buttons:
dw 1,button_66
event_15:
dw 113,cb_40,scene_42
scene_42_next equ scene_0_next
scene_42_reward equ scene_34_reward
scene_42:
dw 114,115,cb_41,0,0,0,52428,36,3,scene_42_next,scene_42_reward,scene_42_loot,scene_42_buttons,0,0,0,0
scene_42_loot equ scene_0_next
button_67_cost equ scene_0_next
button_67_reward equ scene_0_next
button_67_next equ button_2_next
button_67:
dw 46,cb_true,button_67_cost,button_67_reward,cb_true,button_67_next,116
scene_42_buttons:
dw 1,button_67
event_16:
dw 117,cb_42,scene_43
scene_43_next equ scene_0_next
scene_43_reward:
dw 2,80,10,160,50
scene_43:
dw 118,119,cb_43,0,0,0,52428,36,3,scene_43_next,scene_43_reward,scene_43_loot,scene_43_buttons,0,0,0,0
scene_43_loot equ scene_0_next
button_68_cost equ scene_0_next
button_68_reward equ scene_0_next
button_68_next equ button_2_next
button_68:
dw 46,cb_true,button_68_cost,button_68_reward,cb_true,button_68_next,120
scene_43_buttons:
dw 1,button_68
event_17:
dw 121,cb_44,scene_44
scene_44_next equ scene_0_next
scene_44_reward equ scene_0_next
scene_44:
dw 3,122,cb_true,1,5,1,52428,18,123,scene_44_next,scene_44_reward,scene_44_loot,scene_44_buttons,0,0,0,0
scene_44_loot:
dw 3,152,1,3,65535,156,1,3,65535,60,1,3,52428
scene_44_buttons equ scene_0_next
event_18:
dw 124,cb_45,scene_45
scene_45_next equ scene_0_next
scene_45_reward equ scene_0_next
scene_45:
dw 3,125,cb_true,1,6,2,52428,36,126,scene_45_next,scene_45_reward,scene_45_loot,scene_45_buttons,0,0,0,0
scene_45_loot:
dw 3,176,1,3,52428,60,1,2,52428,168,1,2,32768
scene_45_buttons equ scene_0_next
event_19:
dw 127,cb_46,scene_46
scene_46_next equ scene_0_next
scene_46_reward equ scene_0_next
scene_46:
dw 3,128,cb_true,1,4,3,52428,36,129,scene_46_next,scene_46_reward,scene_46_loot,scene_46_buttons,0,0,0,0
scene_46_loot:
dw 3,56,1,3,52428,60,1,2,32768,156,1,3,52428
scene_46_buttons equ scene_0_next
event_20:
dw 130,cb_46,scene_47
scene_47_next equ scene_0_next
scene_47_reward equ scene_0_next
scene_47:
dw 3,131,cb_true,1,10,2,32768,54,132,scene_47_next,scene_47_reward,scene_47_loot,scene_47_buttons,0,0,0,0
scene_47_loot:
dw 3,152,2,4,65535,60,2,3,52428,156,2,3,52428
scene_47_buttons equ scene_0_next
event_21:
dw 133,cb_47,scene_48
scene_48_next equ scene_0_next
scene_48_reward equ scene_0_next
scene_48:
dw 3,134,cb_true,1,20,5,32768,18,135,scene_48_next,scene_48_reward,scene_48_loot,scene_48_buttons,0,0,0,0
scene_48_loot:
dw 4,176,1,1,13107,60,1,2,52428,168,1,1,13107,76,1,3,45875
scene_48_buttons equ scene_0_next
event_22:
dw 136,cb_48,scene_49
scene_49_next equ scene_0_next
scene_49_reward equ scene_0_next
scene_49:
dw 3,137,cb_true,1,25,3,52428,18,138,scene_49_next,scene_49_reward,scene_49_loot,scene_49_buttons,0,0,0,0
scene_49_loot:
dw 3,152,5,10,65535,156,5,10,65535,60,5,10,52428
scene_49_buttons equ scene_0_next
event_23:
dw 139,cb_47,scene_50
scene_50_next equ scene_0_next
scene_50_reward equ scene_0_next
scene_50:
dw 3,140,cb_true,1,30,4,52428,36,141,scene_50_next,scene_50_reward,scene_50_loot,scene_50_buttons,0,0,0,0
scene_50_loot:
dw 4,176,5,10,52428,168,5,10,52428,64,1,5,32768,76,1,2,6554
scene_50_buttons equ scene_0_next
event_24:
dw 142,cb_49,scene_51
scene_51_next equ scene_0_next
scene_51_reward equ scene_0_next
scene_51:
dw 3,143,cb_true,1,20,5,52428,36,144,scene_51_next,scene_51_reward,scene_51_loot,scene_51_buttons,0,0,0,0
scene_51_loot:
dw 3,56,5,10,52428,60,5,10,32768,156,5,10,52428
scene_51_buttons equ scene_0_next
event_25:
dw 145,cb_50,scene_52
scene_52_next equ scene_0_next
scene_52_reward equ scene_0_next
scene_52:
dw 3,146,cb_true,1,45,6,52428,18,147,scene_52_next,scene_52_reward,scene_52_loot,scene_52_buttons,0,0,0,0
scene_52_loot equ scene_49_loot
scene_52_buttons equ scene_0_next
event_26:
dw 148,cb_51,scene_53
scene_53_next equ scene_0_next
scene_53_reward equ scene_0_next
scene_53:
dw 3,149,cb_true,1,50,8,52428,36,150,scene_53_next,scene_53_reward,scene_53_loot,scene_53_buttons,0,0,0,0
scene_53_loot:
dw 4,176,5,10,52428,80,1,5,32768,52,1,1,13107,76,1,2,6554
scene_53_buttons equ scene_0_next
event_27:
dw 151,cb_52,scene_54
scene_54_next equ scene_0_next
scene_54_reward equ scene_0_next
scene_54:
dw 3,152,cb_true,1,30,15,52428,72,153,scene_54_next,scene_54_reward,scene_54_loot,scene_54_buttons,0,0,0,0
scene_54_loot equ scene_53_loot
scene_54_buttons equ scene_0_next
event_28:
dw 154,cb_true,scene_55
scene_55_next equ scene_0_next
scene_55_reward equ scene_0_next
scene_55:
dw 155,155,cb_53,0,0,0,52428,36,3,scene_55_next,scene_55_reward,scene_55_loot,scene_55_buttons,0,0,0,0
scene_55_loot:
dw 1,160,5,10,65535
button_69_cost equ scene_0_next
button_69_reward equ scene_0_next
button_69_next equ button_2_next
button_69:
dw 7,cb_true,button_69_cost,button_69_reward,cb_true,button_69_next,3
scene_55_buttons:
dw 1,button_69
event_29:
dw 156,cb_true,scene_56
scene_56_next equ scene_0_next
scene_56_reward equ scene_0_next
scene_56:
dw 157,158,cb_true,0,0,0,52428,36,3,scene_56_next,scene_56_reward,scene_56_loot,scene_56_buttons,0,0,0,0
scene_56_loot equ scene_0_next
button_70_cost equ scene_0_next
button_70_reward equ scene_0_next
button_70_next:
dw 1,65535,scene_57
button_70:
dw 159,cb_true,button_70_cost,button_70_reward,cb_true,button_70_next,3
button_71_cost equ scene_0_next
button_71_reward equ scene_0_next
button_71_next equ button_2_next
button_71:
dw 7,cb_true,button_71_cost,button_71_reward,cb_true,button_71_next,3
scene_56_buttons:
dw 2,button_70,button_71
scene_57_next equ scene_0_next
scene_57_reward equ scene_0_next
scene_57:
dw 160,3,cb_true,0,0,0,52428,36,3,scene_57_next,scene_57_reward,scene_57_loot,scene_57_buttons,0,0,0,0
scene_57_loot equ scene_0_next
button_72_cost:
dw 1,180,1
button_72_reward equ scene_0_next
button_72_next:
dw 1,65535,scene_58
button_72:
dw 161,cb_true,button_72_cost,button_72_reward,cb_true,button_72_next,3
button_73_cost equ scene_0_next
button_73_reward equ scene_0_next
button_73_next equ button_2_next
button_73:
dw 7,cb_true,button_73_cost,button_73_reward,cb_true,button_73_next,3
scene_57_buttons:
dw 2,button_72,button_73
scene_58_next equ scene_0_next
scene_58_reward equ scene_0_next
scene_58:
dw 162,3,cb_54,0,0,0,52428,36,3,scene_58_next,scene_58_reward,scene_58_loot,scene_58_buttons,0,0,0,0
scene_58_loot equ scene_0_next
button_74_cost equ scene_0_next
button_74_reward equ scene_0_next
button_74_next equ button_2_next
button_74:
dw 7,cb_true,button_74_cost,button_74_reward,cb_true,button_74_next,3
scene_58_buttons:
dw 1,button_74
event_30:
dw 163,cb_true,scene_59
scene_59_next equ scene_0_next
scene_59_reward equ scene_0_next
scene_59:
dw 164,165,cb_true,0,0,0,52428,36,3,scene_59_next,scene_59_reward,scene_59_loot,scene_59_buttons,0,0,0,0
scene_59_loot equ scene_0_next
button_75_cost:
dw 1,0,1
button_75_reward equ scene_0_next
button_75_next:
dw 3,19661,scene_60,39321,scene_61,65535,scene_62
button_75:
dw 166,cb_true,button_75_cost,button_75_reward,cb_true,button_75_next,3
button_76_cost equ scene_0_next
button_76_reward equ scene_0_next
button_76_next equ button_2_next
button_76:
dw 7,cb_true,button_76_cost,button_76_reward,cb_true,button_76_next,3
scene_59_buttons:
dw 2,button_75,button_76
scene_60_next equ scene_0_next
scene_60_reward equ scene_0_next
scene_60:
dw 3,167,cb_true,1,5,1,52428,18,168,scene_60_next,scene_60_reward,scene_60_loot,scene_60_buttons,0,0,0,0
scene_60_loot:
dw 2,152,1,10,65535,60,1,5,52428
button_77_cost equ scene_0_next
button_77_reward equ scene_0_next
button_77_next:
dw 2,32768,scene_63,65535,scene_64
button_77:
dw 169,cb_true,button_77_cost,button_77_reward,cb_true,button_77_next,3
button_78_cost equ scene_0_next
button_78_reward equ scene_0_next
button_78_next equ button_2_next
button_78:
dw 170,cb_true,button_78_cost,button_78_reward,cb_true,button_78_next,3
scene_60_buttons:
dw 2,button_77,button_78
scene_61_next equ scene_0_next
scene_61_reward equ scene_0_next
scene_61:
dw 171,3,cb_true,0,0,0,52428,36,3,scene_61_next,scene_61_reward,scene_61_loot,scene_61_buttons,0,0,0,0
scene_61_loot equ scene_0_next
button_79_cost equ scene_0_next
button_79_reward equ scene_0_next
button_79_next:
dw 2,32768,scene_64,65535,scene_65
button_79:
dw 172,cb_true,button_79_cost,button_79_reward,cb_true,button_79_next,3
button_80_cost equ scene_0_next
button_80_reward equ scene_0_next
button_80_next equ button_2_next
button_80:
dw 170,cb_true,button_80_cost,button_80_reward,cb_true,button_80_next,3
scene_61_buttons:
dw 2,button_79,button_80
scene_62_next equ scene_0_next
scene_62_reward equ scene_0_next
scene_62:
dw 173,3,cb_true,0,0,0,52428,36,3,scene_62_next,scene_62_reward,scene_62_loot,scene_62_buttons,0,0,0,0
scene_62_loot:
dw 3,160,1,5,65535,0,1,5,32768,168,1,5,19661
button_81_cost equ scene_0_next
button_81_reward equ scene_0_next
button_81_next:
dw 2,32768,scene_65,65535,scene_66
button_81:
dw 169,cb_true,button_81_cost,button_81_reward,cb_true,button_81_next,3
button_82_cost equ scene_0_next
button_82_reward equ scene_0_next
button_82_next equ button_2_next
button_82:
dw 170,cb_true,button_82_cost,button_82_reward,cb_true,button_82_next,3
scene_62_buttons:
dw 2,button_81,button_82
scene_63_next equ scene_0_next
scene_63_reward equ scene_0_next
scene_63:
dw 174,3,cb_true,0,0,0,52428,36,3,scene_63_next,scene_63_reward,scene_63_loot,scene_63_buttons,0,0,0,0
scene_63_loot:
dw 4,44,1,1,65535,160,1,5,52428,0,1,3,32768,76,1,2,6554
button_83_cost equ scene_0_next
button_83_reward equ scene_0_next
button_83_next:
dw 1,65535,scene_67
button_83:
dw 169,cb_true,button_83_cost,button_83_reward,cb_true,button_83_next,3
button_84_cost equ scene_0_next
button_84_reward equ scene_0_next
button_84_next equ button_2_next
button_84:
dw 170,cb_true,button_84_cost,button_84_reward,cb_true,button_84_next,3
scene_63_buttons:
dw 2,button_83,button_84
scene_64_next equ scene_0_next
scene_64_reward equ scene_0_next
scene_64:
dw 175,176,cb_true,0,0,0,52428,36,3,scene_64_next,scene_64_reward,scene_64_loot,scene_64_buttons,0,0,0,0
scene_64_loot equ scene_0_next
button_85_cost equ button_75_cost
button_85_reward equ scene_0_next
button_85_next equ button_83_next
button_85:
dw 169,cb_true,button_85_cost,button_85_reward,cb_true,button_85_next,3
button_86_cost equ scene_0_next
button_86_reward equ scene_0_next
button_86_next equ button_2_next
button_86:
dw 170,cb_true,button_86_cost,button_86_reward,cb_true,button_86_next,3
scene_64_buttons:
dw 2,button_85,button_86
scene_65_next equ scene_0_next
scene_65_reward equ scene_0_next
scene_65:
dw 3,167,cb_true,1,5,1,52428,18,168,scene_65_next,scene_65_reward,scene_65_loot,scene_65_buttons,0,0,0,0
scene_65_loot:
dw 2,152,1,3,65535,60,1,2,52428
button_87_cost equ scene_0_next
button_87_reward equ scene_0_next
button_87_next:
dw 1,65535,scene_68
button_87:
dw 169,cb_true,button_87_cost,button_87_reward,cb_true,button_87_next,3
button_88_cost equ scene_0_next
button_88_reward equ scene_0_next
button_88_next equ button_2_next
button_88:
dw 170,cb_true,button_88_cost,button_88_reward,cb_true,button_88_next,3
scene_65_buttons:
dw 2,button_87,button_88
scene_66_next equ scene_0_next
scene_66_reward equ scene_0_next
scene_66:
dw 3,177,cb_true,1,6,3,52428,36,178,scene_66_next,scene_66_reward,scene_66_loot,scene_66_buttons,0,0,0,0
scene_66_loot:
dw 2,56,1,3,65535,60,1,2,52428
button_89_cost equ scene_0_next
button_89_reward equ scene_0_next
button_89_next equ button_87_next
button_89:
dw 169,cb_true,button_89_cost,button_89_reward,cb_true,button_89_next,3
button_90_cost equ scene_0_next
button_90_reward equ scene_0_next
button_90_next equ button_2_next
button_90:
dw 170,cb_true,button_90_cost,button_90_reward,cb_true,button_90_next,3
scene_66_buttons:
dw 2,button_89,button_90
scene_67_next equ scene_0_next
scene_67_reward equ scene_0_next
scene_67:
dw 3,179,cb_true,1,10,3,52428,36,168,scene_67_next,scene_67_reward,scene_67_loot,scene_67_buttons,0,0,0,0
scene_67_loot:
dw 2,152,1,3,65535,60,1,3,65535
button_91_cost equ scene_0_next
button_91_reward equ scene_0_next
button_91_next:
dw 2,32768,scene_69,65535,scene_70
button_91:
dw 169,cb_true,button_91_cost,button_91_reward,cb_true,button_91_next,3
button_92_cost equ scene_0_next
button_92_reward equ scene_0_next
button_92_next equ button_2_next
button_92:
dw 170,cb_true,button_92_cost,button_92_reward,cb_true,button_92_next,3
scene_67_buttons:
dw 2,button_91,button_92
scene_68_next equ scene_0_next
scene_68_reward equ scene_0_next
scene_68:
dw 3,180,cb_true,1,10,4,52428,36,181,scene_68_next,scene_68_reward,scene_68_loot,scene_68_buttons,0,0,0,0
scene_68_loot:
dw 2,56,1,3,65535,60,1,3,65535
button_93_cost equ scene_0_next
button_93_reward equ scene_0_next
button_93_next:
dw 2,45875,scene_70,65535,scene_71
button_93:
dw 169,cb_true,button_93_cost,button_93_reward,cb_true,button_93_next,3
button_94_cost equ scene_0_next
button_94_reward equ scene_0_next
button_94_next equ button_2_next
button_94:
dw 170,cb_true,button_94_cost,button_94_reward,cb_true,button_94_next,3
scene_68_buttons:
dw 2,button_93,button_94
scene_69_next equ scene_0_next
scene_69_reward equ scene_0_next
scene_69:
dw 182,3,cb_55,0,0,0,52428,36,3,scene_69_next,scene_69_reward,scene_69_loot,scene_69_buttons,0,0,0,0
scene_69_loot:
dw 5,156,5,10,65535,152,5,10,65535,56,5,10,65535,60,5,10,65535,176,5,10,32768
button_95_cost equ scene_0_next
button_95_reward equ scene_0_next
button_95_next equ button_2_next
button_95:
dw 170,cb_true,button_95_cost,button_95_reward,cb_true,button_95_next,3
scene_69_buttons:
dw 1,button_95
scene_70_next equ scene_0_next
scene_70_reward equ scene_0_next
scene_70:
dw 183,3,cb_55,0,0,0,52428,36,3,scene_70_next,scene_70_reward,scene_70_loot,scene_70_buttons,0,0,0,0
scene_70_loot:
dw 7,176,5,10,65535,168,5,10,65535,64,5,10,65535,160,5,10,65535,72,5,10,32768,88,1,3,19661,76,1,4,9830
button_96_cost equ scene_0_next
button_96_reward equ scene_0_next
button_96_next equ button_2_next
button_96:
dw 170,cb_true,button_96_cost,button_96_reward,cb_true,button_96_next,3
scene_70_buttons:
dw 1,button_96
scene_71_next equ scene_0_next
scene_71_reward equ scene_0_next
scene_71:
dw 184,3,cb_55,0,0,0,52428,36,3,scene_71_next,scene_71_reward,scene_71_loot,scene_71_buttons,0,0,0,0
scene_71_loot:
dw 3,48,1,1,65535,88,1,3,32768,76,1,3,19661
button_97_cost equ scene_0_next
button_97_reward equ scene_0_next
button_97_next equ button_2_next
button_97:
dw 170,cb_true,button_97_cost,button_97_reward,cb_true,button_97_next,3
scene_71_buttons:
dw 1,button_97
event_31:
dw 185,cb_true,scene_72
scene_72_next equ scene_0_next
scene_72_reward equ scene_0_next
scene_72:
dw 186,187,cb_true,0,0,0,52428,36,3,scene_72_next,scene_72_reward,scene_72_loot,scene_72_buttons,0,0,0,0
scene_72_loot equ scene_0_next
button_98_cost equ scene_0_next
button_98_reward equ scene_0_next
button_98_next:
dw 3,19661,scene_73,45875,scene_75,65535,scene_74
button_98:
dw 188,cb_true,button_98_cost,button_98_reward,cb_true,button_98_next,3
button_99_cost equ scene_0_next
button_99_reward equ scene_0_next
button_99_next equ button_2_next
button_99:
dw 7,cb_true,button_99_cost,button_99_reward,cb_true,button_99_next,3
scene_72_buttons:
dw 2,button_98,button_99
scene_73_next equ scene_0_next
scene_73_reward equ scene_0_next
scene_73:
dw 189,3,cb_true,0,0,0,52428,36,3,scene_73_next,scene_73_reward,scene_73_loot,scene_73_buttons,0,0,0,0
scene_73_loot equ scene_0_next
button_100_cost equ button_75_cost
button_100_reward equ scene_0_next
button_100_next:
dw 2,32768,scene_76,65535,scene_77
button_100:
dw 159,cb_true,button_100_cost,button_100_reward,cb_true,button_100_next,3
button_101_cost equ scene_0_next
button_101_reward equ scene_0_next
button_101_next equ button_2_next
button_101:
dw 190,cb_true,button_101_cost,button_101_reward,cb_true,button_101_next,3
scene_73_buttons:
dw 2,button_100,button_101
scene_74_next equ scene_0_next
scene_74_reward equ scene_0_next
scene_74:
dw 3,191,cb_true,1,30,4,52428,36,192,scene_74_next,scene_74_reward,scene_74_loot,scene_74_buttons,0,0,0,0
scene_74_loot:
dw 3,176,5,10,52428,168,5,10,52428,160,1,5,32768
button_102_cost equ scene_0_next
button_102_reward equ scene_0_next
button_102_next:
dw 2,32768,scene_78,65535,scene_79
button_102:
dw 169,cb_true,button_102_cost,button_102_reward,cb_true,button_102_next,3
button_103_cost equ scene_0_next
button_103_reward equ scene_0_next
button_103_next equ button_2_next
button_103:
dw 190,cb_true,button_103_cost,button_103_reward,cb_true,button_103_next,3
scene_74_buttons:
dw 2,button_102,button_103
scene_75_next equ scene_0_next
scene_75_reward equ scene_0_next
scene_75:
dw 193,3,cb_true,0,0,0,52428,36,3,scene_75_next,scene_75_reward,scene_75_loot,scene_75_buttons,0,0,0,0
scene_75_loot equ scene_0_next
button_104_cost equ button_75_cost
button_104_reward equ scene_0_next
button_104_next:
dw 2,32768,scene_80,65535,scene_93
button_104:
dw 159,cb_true,button_104_cost,button_104_reward,cb_true,button_104_next,3
button_105_cost equ scene_0_next
button_105_reward equ scene_0_next
button_105_next equ button_2_next
button_105:
dw 190,cb_true,button_105_cost,button_105_reward,cb_true,button_105_next,3
scene_75_buttons:
dw 2,button_104,button_105
scene_76_next equ scene_0_next
scene_76_reward equ scene_0_next
scene_76:
dw 194,3,cb_true,0,0,0,52428,36,3,scene_76_next,scene_76_reward,scene_76_loot,scene_76_buttons,0,0,0,0
scene_76_loot:
dw 4,160,1,5,65535,0,1,3,52428,80,1,5,19661,76,1,3,3277
button_106_cost equ scene_0_next
button_106_reward equ scene_0_next
button_106_next:
dw 2,32768,scene_81,65535,scene_82
button_106:
dw 169,cb_true,button_106_cost,button_106_reward,cb_true,button_106_next,3
button_107_cost equ scene_0_next
button_107_reward equ scene_0_next
button_107_next equ button_2_next
button_107:
dw 190,cb_true,button_107_cost,button_107_reward,cb_true,button_107_next,3
scene_76_buttons:
dw 2,button_106,button_107
scene_77_next equ scene_0_next
scene_77_reward equ scene_0_next
scene_77:
dw 3,195,cb_true,1,30,4,52428,36,196,scene_77_next,scene_77_reward,scene_77_loot,scene_77_buttons,0,0,0,0
scene_77_loot equ scene_74_loot
button_108_cost equ scene_0_next
button_108_reward equ scene_0_next
button_108_next:
dw 2,32768,scene_82,65535,scene_83
button_108:
dw 169,cb_true,button_108_cost,button_108_reward,cb_true,button_108_next,3
button_109_cost equ scene_0_next
button_109_reward equ scene_0_next
button_109_next equ button_2_next
button_109:
dw 190,cb_true,button_109_cost,button_109_reward,cb_true,button_109_next,3
scene_77_buttons:
dw 2,button_108,button_109
scene_78_next equ scene_0_next
scene_78_reward equ scene_0_next
scene_78:
dw 3,197,cb_true,1,25,3,52428,18,168,scene_78_next,scene_78_reward,scene_78_loot,scene_78_buttons,0,0,0,0
scene_78_loot:
dw 2,60,1,5,65535,152,5,10,65535
button_110_cost equ scene_0_next
button_110_reward equ scene_0_next
button_110_next:
dw 2,32768,scene_84,65535,scene_85
button_110:
dw 169,cb_true,button_110_cost,button_110_reward,cb_true,button_110_next,3
button_111_cost equ scene_0_next
button_111_reward equ scene_0_next
button_111_next equ button_2_next
button_111:
dw 190,cb_true,button_111_cost,button_111_reward,cb_true,button_111_next,3
scene_78_buttons:
dw 2,button_110,button_111
scene_79_next equ scene_0_next
scene_79_reward equ scene_0_next
scene_79:
dw 198,3,cb_true,0,0,0,52428,36,3,scene_79_next,scene_79_reward,scene_79_loot,scene_79_buttons,0,0,0,0
scene_79_loot:
dw 4,160,1,5,52428,0,1,3,32768,80,1,5,19661,76,1,3,6554
button_112_cost equ scene_0_next
button_112_reward equ scene_0_next
button_112_next:
dw 2,32768,scene_85,65535,scene_86
button_112:
dw 169,cb_true,button_112_cost,button_112_reward,cb_true,button_112_next,3
button_113_cost equ scene_0_next
button_113_reward equ scene_0_next
button_113_next equ button_2_next
button_113:
dw 190,cb_true,button_113_cost,button_113_reward,cb_true,button_113_next,3
scene_79_buttons:
dw 2,button_112,button_113
scene_80_next equ scene_0_next
scene_80_reward equ scene_0_next
scene_80:
dw 3,199,cb_true,1,10,6,19661,18,200,scene_80_next,scene_80_reward,scene_80_loot,scene_80_buttons,0,0,0,0
scene_80_loot:
dw 3,176,2,4,19661,160,1,5,58982,76,1,2,26214
button_114_cost equ scene_0_next
button_114_reward equ scene_0_next
button_114_next:
dw 2,19661,scene_93,65535,scene_94
button_114:
dw 169,cb_true,button_114_cost,button_114_reward,cb_true,button_114_next,3
button_115_cost equ scene_0_next
button_115_reward equ scene_0_next
button_115_next equ button_2_next
button_115:
dw 190,cb_true,button_115_cost,button_115_reward,cb_true,button_115_next,3
scene_80_buttons:
dw 2,button_114,button_115
scene_81_next equ scene_0_next
scene_81_reward equ scene_0_next
scene_81:
dw 3,201,cb_true,1,30,4,52428,36,192,scene_81_next,scene_81_reward,scene_81_loot,scene_81_buttons,0,0,0,0
scene_81_loot equ scene_74_loot
button_116_cost equ scene_0_next
button_116_reward equ scene_0_next
button_116_next:
dw 1,65535,scene_87
button_116:
dw 169,cb_true,button_116_cost,button_116_reward,cb_true,button_116_next,3
button_117_cost equ scene_0_next
button_117_reward equ scene_0_next
button_117_next equ button_2_next
button_117:
dw 190,cb_true,button_117_cost,button_117_reward,cb_true,button_117_next,3
scene_81_buttons:
dw 2,button_116,button_117
scene_82_next equ scene_0_next
scene_82_reward equ scene_0_next
scene_82:
dw 3,202,cb_true,1,25,3,52428,18,168,scene_82_next,scene_82_reward,scene_82_loot,scene_82_buttons,0,0,0,0
scene_82_loot equ scene_78_loot
button_118_cost equ scene_0_next
button_118_reward equ scene_0_next
button_118_next equ button_116_next
button_118:
dw 169,cb_true,button_118_cost,button_118_reward,cb_true,button_118_next,3
button_119_cost equ scene_0_next
button_119_reward equ scene_0_next
button_119_next equ button_2_next
button_119:
dw 190,cb_true,button_119_cost,button_119_reward,cb_true,button_119_next,3
scene_82_buttons:
dw 2,button_118,button_119
scene_83_next equ scene_0_next
scene_83_reward equ scene_0_next
scene_83:
dw 203,3,cb_true,0,0,0,52428,36,3,scene_83_next,scene_83_reward,scene_83_loot,scene_83_buttons,0,0,0,0
scene_83_loot equ scene_0_next
button_120_cost equ scene_0_next
button_120_reward equ scene_0_next
button_120_next equ button_116_next
button_120:
dw 159,cb_true,button_120_cost,button_120_reward,cb_true,button_120_next,3
button_121_cost equ scene_0_next
button_121_reward equ scene_0_next
button_121_next equ button_2_next
button_121:
dw 190,cb_true,button_121_cost,button_121_reward,cb_true,button_121_next,3
scene_83_buttons:
dw 2,button_120,button_121
scene_84_next equ scene_0_next
scene_84_reward equ scene_0_next
scene_84:
dw 3,204,cb_true,1,25,4,52428,18,168,scene_84_next,scene_84_reward,scene_84_loot,scene_84_buttons,0,0,0,0
scene_84_loot equ scene_78_loot
button_122_cost equ scene_0_next
button_122_reward equ scene_0_next
button_122_next:
dw 1,65535,scene_88
button_122:
dw 169,cb_true,button_122_cost,button_122_reward,cb_true,button_122_next,3
button_123_cost equ scene_0_next
button_123_reward equ scene_0_next
button_123_next equ button_2_next
button_123:
dw 190,cb_true,button_123_cost,button_123_reward,cb_true,button_123_next,3
scene_84_buttons:
dw 2,button_122,button_123
scene_85_next equ scene_0_next
scene_85_reward equ scene_0_next
scene_85:
dw 205,3,cb_true,0,0,0,52428,36,3,scene_85_next,scene_85_reward,scene_85_loot,scene_85_buttons,0,0,0,0
scene_85_loot equ scene_0_next
button_124_cost equ scene_0_next
button_124_reward equ scene_0_next
button_124_next equ button_122_next
button_124:
dw 169,cb_true,button_124_cost,button_124_reward,cb_true,button_124_next,3
button_125_cost equ scene_0_next
button_125_reward equ scene_0_next
button_125_next equ button_2_next
button_125:
dw 190,cb_true,button_125_cost,button_125_reward,cb_true,button_125_next,3
scene_85_buttons:
dw 2,button_124,button_125
scene_86_next equ scene_0_next
scene_86_reward equ scene_0_next
scene_86:
dw 206,3,cb_true,0,0,0,52428,36,3,scene_86_next,scene_86_reward,scene_86_loot,scene_86_buttons,0,0,0,0
scene_86_loot:
dw 1,160,1,5,65535
button_126_cost equ scene_0_next
button_126_reward equ scene_0_next
button_126_next equ button_122_next
button_126:
dw 169,cb_true,button_126_cost,button_126_reward,cb_true,button_126_next,3
button_127_cost equ scene_0_next
button_127_reward equ scene_0_next
button_127_next equ button_2_next
button_127:
dw 190,cb_true,button_127_cost,button_127_reward,cb_true,button_127_next,3
scene_86_buttons:
dw 2,button_126,button_127
scene_87_next equ scene_0_next
scene_87_reward equ scene_0_next
scene_87:
dw 3,207,cb_true,1,30,5,52428,36,196,scene_87_next,scene_87_reward,scene_87_loot,scene_87_buttons,0,0,0,0
scene_87_loot:
dw 3,160,1,5,65535,168,5,10,52428,48,1,1,32768
button_128_cost equ scene_0_next
button_128_reward equ scene_0_next
button_128_next:
dw 2,32768,scene_89,65535,scene_90
button_128:
dw 169,cb_true,button_128_cost,button_128_reward,cb_true,button_128_next,3
button_129_cost equ scene_0_next
button_129_reward equ scene_0_next
button_129_next equ button_2_next
button_129:
dw 190,cb_true,button_129_cost,button_129_reward,cb_true,button_129_next,3
scene_87_buttons:
dw 2,button_128,button_129
scene_88_next equ scene_0_next
scene_88_reward equ scene_0_next
scene_88:
dw 3,208,cb_true,1,30,6,52428,36,209,scene_88_next,scene_88_reward,scene_88_loot,scene_88_buttons,0,0,0,0
scene_88_loot equ scene_87_loot
button_130_cost equ scene_0_next
button_130_reward equ scene_0_next
button_130_next:
dw 2,32768,scene_91,65535,scene_92
button_130:
dw 169,cb_true,button_130_cost,button_130_reward,cb_true,button_130_next,3
button_131_cost equ scene_0_next
button_131_reward equ scene_0_next
button_131_next equ button_2_next
button_131:
dw 190,cb_true,button_131_cost,button_131_reward,cb_true,button_131_next,3
scene_88_buttons:
dw 2,button_130,button_131
scene_89_next equ scene_0_next
scene_89_reward equ scene_0_next
scene_89:
dw 210,3,cb_55,0,0,0,52428,36,3,scene_89_next,scene_89_reward,scene_89_loot,scene_89_buttons,0,0,0,0
scene_89_loot:
dw 5,48,1,1,65535,72,5,10,65535,160,5,10,65535,88,1,5,32768,76,1,2,19661
button_132_cost equ scene_0_next
button_132_reward equ scene_0_next
button_132_next equ button_2_next
button_132:
dw 190,cb_true,button_132_cost,button_132_reward,cb_true,button_132_next,3
scene_89_buttons:
dw 1,button_132
scene_90_next equ scene_0_next
scene_90_reward equ scene_0_next
scene_90:
dw 211,3,cb_55,0,0,0,52428,36,3,scene_90_next,scene_90_reward,scene_90_loot,scene_90_buttons,0,0,0,0
scene_90_loot:
dw 3,68,5,10,65535,160,5,10,65535,168,5,10,65535
button_133_cost equ scene_0_next
button_133_reward equ scene_0_next
button_133_next equ button_2_next
button_133:
dw 190,cb_true,button_133_cost,button_133_reward,cb_true,button_133_next,3
scene_90_buttons:
dw 1,button_133
scene_91_next equ scene_0_next
scene_91_reward equ scene_0_next
scene_91:
dw 212,3,cb_55,0,0,0,52428,36,3,scene_91_next,scene_91_reward,scene_91_loot,scene_91_buttons,0,0,0,0
scene_91_loot:
dw 2,52,1,1,65535,80,1,5,65535
button_134_cost equ scene_0_next
button_134_reward equ scene_0_next
button_134_next equ button_2_next
button_134:
dw 190,cb_true,button_134_cost,button_134_reward,cb_true,button_134_next,3
scene_91_buttons:
dw 1,button_134
scene_92_next equ scene_0_next
scene_92_reward equ scene_0_next
scene_92:
dw 213,3,cb_55,0,0,0,52428,36,3,scene_92_next,scene_92_reward,scene_92_loot,scene_92_buttons,0,0,0,0
scene_92_loot:
dw 5,160,5,10,65535,64,5,10,65535,0,1,5,65535,88,1,5,32768,76,1,2,6554
button_135_cost equ scene_0_next
button_135_reward equ scene_0_next
button_135_next equ button_2_next
button_135:
dw 190,cb_true,button_135_cost,button_135_reward,cb_true,button_135_next,3
scene_92_buttons:
dw 1,button_135
scene_93_next equ scene_0_next
scene_93_reward equ scene_0_next
scene_93:
dw 214,3,cb_55,0,0,0,52428,36,3,scene_93_next,scene_93_reward,scene_93_loot,scene_93_buttons,0,0,0,0
scene_93_loot:
dw 1,76,2,5,65535
button_136_cost equ scene_0_next
button_136_reward equ scene_0_next
button_136_next equ button_2_next
button_136:
dw 190,cb_true,button_136_cost,button_136_reward,cb_true,button_136_next,3
scene_93_buttons:
dw 1,button_136
scene_94_next equ scene_0_next
scene_94_reward equ scene_0_next
scene_94:
dw 215,3,cb_55,0,0,0,52428,36,3,scene_94_next,scene_94_reward,scene_94_loot,scene_94_buttons,0,0,0,0
scene_94_loot equ scene_0_next
button_137_cost equ scene_0_next
button_137_reward equ scene_0_next
button_137_next equ button_2_next
button_137:
dw 190,cb_true,button_137_cost,button_137_reward,cb_true,button_137_next,3
scene_94_buttons:
dw 1,button_137
event_32:
dw 216,cb_true,scene_95
scene_95_next equ scene_0_next
scene_95_reward equ scene_0_next
scene_95:
dw 217,218,cb_true,0,0,0,52428,36,3,scene_95_next,scene_95_reward,scene_95_loot,scene_95_buttons,0,0,0,0
scene_95_loot equ scene_0_next
button_138_cost equ scene_0_next
button_138_reward equ scene_0_next
button_138_next:
dw 4,13107,scene_96,32768,scene_97,52428,scene_98,65535,scene_99
button_138:
dw 188,cb_true,button_138_cost,button_138_reward,cb_true,button_138_next,3
button_139_cost equ scene_0_next
button_139_reward equ scene_0_next
button_139_next equ button_2_next
button_139:
dw 7,cb_true,button_139_cost,button_139_reward,cb_true,button_139_next,3
scene_95_buttons:
dw 2,button_138,button_139
scene_96_next equ scene_0_next
scene_96_reward equ scene_0_next
scene_96:
dw 219,3,cb_true,0,0,0,52428,36,3,scene_96_next,scene_96_reward,scene_96_loot,scene_96_buttons,0,0,0,0
scene_96_loot equ scene_0_next
button_140_cost equ scene_0_next
button_140_reward equ scene_0_next
button_140_next:
dw 2,32768,scene_100,65535,scene_101
button_140:
dw 169,cb_true,button_140_cost,button_140_reward,cb_true,button_140_next,3
button_141_cost equ scene_0_next
button_141_reward equ scene_0_next
button_141_next equ button_2_next
button_141:
dw 220,cb_true,button_141_cost,button_141_reward,cb_true,button_141_next,3
scene_96_buttons:
dw 2,button_140,button_141
scene_97_next equ scene_0_next
scene_97_reward equ scene_0_next
scene_97:
dw 221,3,cb_true,0,0,0,52428,36,3,scene_97_next,scene_97_reward,scene_97_loot,scene_97_buttons,0,0,0,0
scene_97_loot equ scene_0_next
button_142_cost equ scene_0_next
button_142_reward equ scene_0_next
button_142_next:
dw 2,32768,scene_102,65535,scene_103
button_142:
dw 169,cb_true,button_142_cost,button_142_reward,cb_true,button_142_next,3
button_143_cost equ scene_0_next
button_143_reward equ scene_0_next
button_143_next equ button_2_next
button_143:
dw 220,cb_true,button_143_cost,button_143_reward,cb_true,button_143_next,3
scene_97_buttons:
dw 2,button_142,button_143
scene_98_next equ scene_0_next
scene_98_reward equ scene_0_next
scene_98:
dw 222,3,cb_true,0,0,0,52428,36,3,scene_98_next,scene_98_reward,scene_98_loot,scene_98_buttons,0,0,0,0
scene_98_loot equ scene_0_next
button_144_cost equ scene_0_next
button_144_reward equ scene_0_next
button_144_next:
dw 2,32768,scene_104,65535,scene_105
button_144:
dw 169,cb_true,button_144_cost,button_144_reward,cb_true,button_144_next,3
button_145_cost equ scene_0_next
button_145_reward equ scene_0_next
button_145_next equ button_2_next
button_145:
dw 220,cb_true,button_145_cost,button_145_reward,cb_true,button_145_next,3
scene_98_buttons:
dw 2,button_144,button_145
scene_99_next equ scene_0_next
scene_99_reward equ scene_0_next
scene_99:
dw 223,3,cb_true,0,0,0,52428,36,3,scene_99_next,scene_99_reward,scene_99_loot,scene_99_buttons,0,0,0,0
scene_99_loot equ scene_0_next
button_146_cost equ button_75_cost
button_146_reward equ scene_0_next
button_146_next:
dw 2,32768,scene_106,65535,scene_107
button_146:
dw 159,cb_true,button_146_cost,button_146_reward,cb_true,button_146_next,3
button_147_cost equ scene_0_next
button_147_reward equ scene_0_next
button_147_next equ button_2_next
button_147:
dw 220,cb_true,button_147_cost,button_147_reward,cb_true,button_147_next,3
scene_99_buttons:
dw 2,button_146,button_147
scene_100_next equ scene_0_next
scene_100_reward equ scene_0_next
scene_100:
dw 224,3,cb_true,0,0,0,52428,36,3,scene_100_next,scene_100_reward,scene_100_loot,scene_100_buttons,0,0,0,0
scene_100_loot equ scene_0_next
button_148_cost equ scene_0_next
button_148_reward equ scene_0_next
button_148_next:
dw 2,32768,scene_108,65535,scene_109
button_148:
dw 159,cb_true,button_148_cost,button_148_reward,cb_true,button_148_next,3
button_149_cost equ scene_0_next
button_149_reward equ scene_0_next
button_149_next equ button_2_next
button_149:
dw 220,cb_true,button_149_cost,button_149_reward,cb_true,button_149_next,3
scene_100_buttons:
dw 2,button_148,button_149
scene_101_next equ scene_0_next
scene_101_reward equ scene_0_next
scene_101:
dw 3,225,cb_true,1,20,5,52428,36,181,scene_101_next,scene_101_reward,scene_101_loot,scene_101_buttons,0,0,0,0
scene_101_loot equ scene_51_loot
button_150_cost equ scene_0_next
button_150_reward equ scene_0_next
button_150_next:
dw 2,32768,scene_109,65535,scene_110
button_150:
dw 226,cb_true,button_150_cost,button_150_reward,cb_true,button_150_next,3
button_151_cost equ scene_0_next
button_151_reward equ scene_0_next
button_151_next equ button_2_next
button_151:
dw 220,cb_true,button_151_cost,button_151_reward,cb_true,button_151_next,3
scene_101_buttons:
dw 2,button_150,button_151
scene_102_next equ scene_0_next
scene_102_reward equ scene_0_next
scene_102:
dw 3,227,cb_true,1,30,15,52428,72,228,scene_102_next,scene_102_reward,scene_102_loot,scene_102_buttons,0,0,0,0
scene_102_loot:
dw 3,160,1,5,52428,80,1,5,32768,52,1,1,13107
button_152_cost equ scene_0_next
button_152_reward equ scene_0_next
button_152_next:
dw 2,32768,scene_111,65535,scene_112
button_152:
dw 169,cb_true,button_152_cost,button_152_reward,cb_true,button_152_next,3
button_153_cost equ scene_0_next
button_153_reward equ scene_0_next
button_153_next equ button_2_next
button_153:
dw 220,cb_true,button_153_cost,button_153_reward,cb_true,button_153_next,3
scene_102_buttons:
dw 2,button_152,button_153
scene_103_next equ scene_0_next
scene_103_reward equ scene_0_next
scene_103:
dw 3,229,cb_true,1,50,8,52428,36,230,scene_103_next,scene_103_reward,scene_103_loot,scene_103_buttons,0,0,0,0
scene_103_loot equ scene_102_loot
button_154_cost equ scene_0_next
button_154_reward equ scene_0_next
button_154_next:
dw 2,32768,scene_112,65535,scene_113
button_154:
dw 169,cb_true,button_154_cost,button_154_reward,cb_true,button_154_next,3
button_155_cost equ scene_0_next
button_155_reward equ scene_0_next
button_155_next equ button_2_next
button_155:
dw 220,cb_true,button_155_cost,button_155_reward,cb_true,button_155_next,3
scene_103_buttons:
dw 2,button_154,button_155
scene_104_next equ scene_0_next
scene_104_reward equ scene_0_next
scene_104:
dw 3,231,cb_true,1,10,1,52428,36,232,scene_104_next,scene_104_reward,scene_104_loot,scene_104_buttons,0,0,0,0
scene_104_loot:
dw 4,160,1,5,52428,176,1,5,32768,168,1,1,13107,76,1,3,3277
button_156_cost equ scene_0_next
button_156_reward equ scene_0_next
button_156_next:
dw 2,32768,scene_114,65535,scene_115
button_156:
dw 169,cb_true,button_156_cost,button_156_reward,cb_true,button_156_next,3
button_157_cost equ scene_0_next
button_157_reward equ scene_0_next
button_157_next equ button_2_next
button_157:
dw 220,cb_true,button_157_cost,button_157_reward,cb_true,button_157_next,3
scene_104_buttons:
dw 2,button_156,button_157
scene_105_next equ scene_0_next
scene_105_reward equ scene_0_next
scene_105:
dw 233,3,cb_true,0,0,0,52428,36,3,scene_105_next,scene_105_reward,scene_105_loot,scene_105_buttons,0,0,0,0
scene_105_loot equ scene_0_next
button_158_cost equ scene_0_next
button_158_reward equ scene_0_next
button_158_next:
dw 2,32768,scene_115,65535,scene_116
button_158:
dw 169,cb_true,button_158_cost,button_158_reward,cb_true,button_158_next,3
button_159_cost equ scene_0_next
button_159_reward equ scene_0_next
button_159_next equ button_2_next
button_159:
dw 220,cb_true,button_159_cost,button_159_reward,cb_true,button_159_next,3
scene_105_buttons:
dw 2,button_158,button_159
scene_106_next equ scene_0_next
scene_106_reward equ scene_0_next
scene_106:
dw 234,3,cb_true,0,0,0,52428,36,3,scene_106_next,scene_106_reward,scene_106_loot,scene_106_buttons,0,0,0,0
scene_106_loot equ scene_0_next
button_160_cost equ scene_0_next
button_160_reward equ scene_0_next
button_160_next:
dw 3,19661,scene_119,45875,scene_117,65535,scene_118
button_160:
dw 169,cb_true,button_160_cost,button_160_reward,cb_true,button_160_next,3
button_161_cost equ scene_0_next
button_161_reward equ scene_0_next
button_161_next equ button_2_next
button_161:
dw 220,cb_true,button_161_cost,button_161_reward,cb_true,button_161_next,3
scene_106_buttons:
dw 2,button_160,button_161
scene_107_next equ scene_0_next
scene_107_reward equ scene_0_next
scene_107:
dw 3,235,cb_true,1,10,3,32768,36,236,scene_107_next,scene_107_reward,scene_107_loot,scene_107_buttons,0,0,0,0
scene_107_loot:
dw 3,160,1,3,32768,176,1,5,52428,76,1,2,32768
button_162_cost equ scene_0_next
button_162_reward equ scene_0_next
button_162_next:
dw 3,19661,scene_120,45875,scene_118,65535,scene_146
button_162:
dw 169,cb_true,button_162_cost,button_162_reward,cb_true,button_162_next,3
button_163_cost equ scene_0_next
button_163_reward equ scene_0_next
button_163_next equ button_2_next
button_163:
dw 220,cb_true,button_163_cost,button_163_reward,cb_true,button_163_next,3
scene_107_buttons:
dw 2,button_162,button_163
scene_108_next equ scene_0_next
scene_108_reward equ scene_0_next
scene_108:
dw 3,237,cb_true,1,30,3,52428,36,192,scene_108_next,scene_108_reward,scene_108_loot,scene_108_buttons,0,0,0,0
scene_108_loot:
dw 3,48,1,1,32768,160,1,3,32768,176,1,5,52428
button_164_cost equ scene_0_next
button_164_reward equ scene_0_next
button_164_next:
dw 2,32768,scene_121,65535,scene_122
button_164:
dw 169,cb_true,button_164_cost,button_164_reward,cb_true,button_164_next,3
button_165_cost equ scene_0_next
button_165_reward equ scene_0_next
button_165_next equ button_2_next
button_165:
dw 220,cb_true,button_165_cost,button_165_reward,cb_true,button_165_next,3
scene_108_buttons:
dw 2,button_164,button_165
scene_109_next equ scene_0_next
scene_109_reward equ scene_0_next
scene_109:
dw 3,238,cb_true,1,30,2,52428,18,168,scene_109_next,scene_109_reward,scene_109_loot,scene_109_buttons,0,0,0,0
scene_109_loot:
dw 3,156,1,5,52428,152,1,5,52428,60,1,5,32768
button_166_cost equ scene_0_next
button_166_reward equ scene_0_next
button_166_next:
dw 1,65535,scene_122
button_166:
dw 169,cb_true,button_166_cost,button_166_reward,cb_true,button_166_next,3
button_167_cost equ scene_0_next
button_167_reward equ scene_0_next
button_167_next equ button_2_next
button_167:
dw 220,cb_true,button_167_cost,button_167_reward,cb_true,button_167_next,3
scene_109_buttons:
dw 2,button_166,button_167
scene_110_next equ scene_0_next
scene_110_reward equ scene_0_next
scene_110:
dw 239,3,cb_true,0,0,0,52428,36,3,scene_110_next,scene_110_reward,scene_110_loot,scene_110_buttons,0,0,0,0
scene_110_loot equ scene_0_next
button_168_cost equ button_75_cost
button_168_reward equ scene_0_next
button_168_next:
dw 2,32768,scene_122,65535,scene_123
button_168:
dw 22,cb_true,button_168_cost,button_168_reward,cb_true,button_168_next,3
button_169_cost equ scene_0_next
button_169_reward equ scene_0_next
button_169_next equ button_2_next
button_169:
dw 220,cb_true,button_169_cost,button_169_reward,cb_true,button_169_next,3
scene_110_buttons:
dw 2,button_168,button_169
scene_111_next equ scene_0_next
scene_111_reward equ scene_0_next
scene_111:
dw 240,3,cb_true,0,0,0,52428,36,3,scene_111_next,scene_111_reward,scene_111_loot,scene_111_buttons,0,0,0,0
scene_111_loot equ scene_0_next
button_170_cost equ scene_0_next
button_170_reward equ scene_0_next
button_170_next:
dw 2,32768,scene_124,65535,scene_125
button_170:
dw 169,cb_true,button_170_cost,button_170_reward,cb_true,button_170_next,3
button_171_cost equ scene_0_next
button_171_reward equ scene_0_next
button_171_next equ button_2_next
button_171:
dw 220,cb_true,button_171_cost,button_171_reward,cb_true,button_171_next,3
scene_111_buttons:
dw 2,button_170,button_171
scene_112_next equ scene_0_next
scene_112_reward equ scene_0_next
scene_112:
dw 241,3,cb_true,0,0,0,52428,36,3,scene_112_next,scene_112_reward,scene_112_loot,scene_112_buttons,0,0,0,0
scene_112_loot equ scene_0_next
button_172_cost equ scene_0_next
button_172_reward equ scene_0_next
button_172_next:
dw 1,65535,scene_125
button_172:
dw 169,cb_true,button_172_cost,button_172_reward,cb_true,button_172_next,3
button_173_cost equ scene_0_next
button_173_reward equ scene_0_next
button_173_next equ button_2_next
button_173:
dw 220,cb_true,button_173_cost,button_173_reward,cb_true,button_173_next,3
scene_112_buttons:
dw 2,button_172,button_173
scene_113_next equ scene_0_next
scene_113_reward equ scene_0_next
scene_113:
dw 242,3,cb_true,0,0,0,52428,36,3,scene_113_next,scene_113_reward,scene_113_loot,scene_113_buttons,0,0,0,0
scene_113_loot equ scene_0_next
button_174_cost equ scene_0_next
button_174_reward equ scene_0_next
button_174_next:
dw 2,32768,scene_125,65535,scene_126
button_174:
dw 169,cb_true,button_174_cost,button_174_reward,cb_true,button_174_next,3
button_175_cost equ scene_0_next
button_175_reward equ scene_0_next
button_175_next equ button_2_next
button_175:
dw 220,cb_true,button_175_cost,button_175_reward,cb_true,button_175_next,3
scene_113_buttons:
dw 2,button_174,button_175
scene_114_next equ scene_0_next
scene_114_reward equ scene_0_next
scene_114:
dw 243,3,cb_true,0,0,0,52428,36,3,scene_114_next,scene_114_reward,scene_114_loot,scene_114_buttons,0,0,0,0
scene_114_loot equ scene_0_next
button_176_cost equ scene_0_next
button_176_reward equ scene_0_next
button_176_next:
dw 2,32768,scene_127,65535,scene_128
button_176:
dw 169,cb_true,button_176_cost,button_176_reward,cb_true,button_176_next,3
button_177_cost equ scene_0_next
button_177_reward equ scene_0_next
button_177_next equ button_2_next
button_177:
dw 220,cb_true,button_177_cost,button_177_reward,cb_true,button_177_next,3
scene_114_buttons:
dw 2,button_176,button_177
scene_115_next equ scene_0_next
scene_115_reward equ scene_0_next
scene_115:
dw 244,3,cb_true,0,0,0,52428,36,3,scene_115_next,scene_115_reward,scene_115_loot,scene_115_buttons,0,0,0,0
scene_115_loot:
dw 5,48,1,1,52428,52,1,1,32768,80,1,8,16384,100,1,1,655,76,1,4,32768
button_178_cost equ scene_0_next
button_178_reward equ scene_0_next
button_178_next:
dw 1,65535,scene_128
button_178:
dw 169,cb_true,button_178_cost,button_178_reward,cb_true,button_178_next,3
button_179_cost equ scene_0_next
button_179_reward equ scene_0_next
button_179_next equ button_2_next
button_179:
dw 220,cb_true,button_179_cost,button_179_reward,cb_true,button_179_next,3
scene_115_buttons:
dw 2,button_178,button_179
scene_116_next equ scene_0_next
scene_116_reward equ scene_0_next
scene_116:
dw 245,3,cb_true,0,0,0,52428,36,3,scene_116_next,scene_116_reward,scene_116_loot,scene_116_buttons,0,0,0,0
scene_116_loot equ scene_55_loot
button_180_cost equ scene_0_next
button_180_reward equ scene_0_next
button_180_next:
dw 2,32768,scene_128,65535,scene_129
button_180:
dw 169,cb_true,button_180_cost,button_180_reward,cb_true,button_180_next,3
button_181_cost equ scene_0_next
button_181_reward equ scene_0_next
button_181_next equ button_2_next
button_181:
dw 220,cb_true,button_181_cost,button_181_reward,cb_true,button_181_next,3
scene_116_buttons:
dw 2,button_180,button_181
scene_117_next equ scene_0_next
scene_117_reward equ scene_0_next
scene_117:
dw 246,3,cb_true,0,0,0,52428,36,3,scene_117_next,scene_117_reward,scene_117_loot,scene_117_buttons,0,0,0,0
scene_117_loot equ scene_0_next
button_182_cost equ scene_0_next
button_182_reward equ scene_0_next
button_182_next:
dw 3,13107,scene_143,39321,scene_130,65535,scene_131
button_182:
dw 169,cb_true,button_182_cost,button_182_reward,cb_true,button_182_next,3
button_183_cost equ scene_0_next
button_183_reward equ scene_0_next
button_183_next equ button_2_next
button_183:
dw 220,cb_true,button_183_cost,button_183_reward,cb_true,button_183_next,3
scene_117_buttons:
dw 2,button_182,button_183
scene_118_next equ scene_0_next
scene_118_reward equ scene_0_next
scene_118:
dw 3,247,cb_true,1,40,2,45875,9,248,scene_118_next,scene_118_reward,scene_118_loot,scene_118_buttons,0,0,0,0
scene_118_loot:
dw 3,160,1,3,32768,176,3,8,52428,76,1,3,19661
button_184_cost equ scene_0_next
button_184_reward equ scene_0_next
button_184_next:
dw 1,65535,scene_141
button_184:
dw 169,cb_true,button_184_cost,button_184_reward,cb_true,button_184_next,3
button_185_cost equ scene_0_next
button_185_reward equ scene_0_next
button_185_next equ button_2_next
button_185:
dw 220,cb_true,button_185_cost,button_185_reward,cb_true,button_185_next,3
scene_118_buttons:
dw 2,button_184,button_185
scene_119_next equ scene_0_next
scene_119_reward equ scene_0_next
scene_119:
dw 3,249,cb_true,1,30,4,45875,13,250,scene_119_next,scene_119_reward,scene_119_loot,scene_119_buttons,0,0,0,0
scene_119_loot:
dw 3,156,3,8,65535,60,2,4,65535,56,3,5,65535
button_186_cost equ scene_0_next
button_186_reward equ scene_0_next
button_186_next equ button_184_next
button_186:
dw 169,cb_true,button_186_cost,button_186_reward,cb_true,button_186_next,3
button_187_cost equ scene_0_next
button_187_reward equ scene_0_next
button_187_next equ button_2_next
button_187:
dw 220,cb_true,button_187_cost,button_187_reward,cb_true,button_187_next,3
scene_119_buttons:
dw 2,button_186,button_187
scene_120_next equ scene_0_next
scene_120_reward equ scene_0_next
scene_120:
dw 251,3,cb_true,0,0,0,52428,36,3,scene_120_next,scene_120_reward,scene_120_loot,scene_120_buttons,0,0,0,0
scene_120_loot:
dw 1,160,3,10,65535
button_188_cost equ scene_0_next
button_188_reward equ scene_0_next
button_188_next:
dw 2,32768,scene_141,65535,scene_142
button_188:
dw 169,cb_true,button_188_cost,button_188_reward,cb_true,button_188_next,3
button_189_cost equ scene_0_next
button_189_reward equ scene_0_next
button_189_next equ button_2_next
button_189:
dw 220,cb_true,button_189_cost,button_189_reward,cb_true,button_189_next,3
scene_120_buttons:
dw 2,button_188,button_189
scene_121_next equ scene_0_next
scene_121_reward equ scene_0_next
scene_121:
dw 3,252,cb_true,1,45,5,45875,18,253,scene_121_next,scene_121_reward,scene_121_loot,scene_121_buttons,0,0,0,0
scene_121_loot:
dw 1,156,5,10,52428
button_190_cost equ scene_0_next
button_190_reward equ scene_0_next
button_190_next:
dw 2,32768,scene_132,65535,scene_133
button_190:
dw 169,cb_true,button_190_cost,button_190_reward,cb_true,button_190_next,3
button_191_cost equ scene_0_next
button_191_reward equ scene_0_next
button_191_next equ button_2_next
button_191:
dw 220,cb_true,button_191_cost,button_191_reward,cb_true,button_191_next,3
scene_121_buttons:
dw 2,button_190,button_191
scene_122_next equ scene_0_next
scene_122_reward equ scene_0_next
scene_122:
dw 254,3,cb_true,0,0,0,52428,36,3,scene_122_next,scene_122_reward,scene_122_loot,scene_122_buttons,0,0,0,0
scene_122_loot:
dw 4,80,1,5,32768,72,1,10,52428,100,1,1,655,176,1,10,65535
button_192_cost equ scene_0_next
button_192_reward equ scene_0_next
button_192_next:
dw 1,65535,scene_133
button_192:
dw 169,cb_true,button_192_cost,button_192_reward,cb_true,button_192_next,3
button_193_cost equ scene_0_next
button_193_reward equ scene_0_next
button_193_next equ button_2_next
button_193:
dw 220,cb_true,button_193_cost,button_193_reward,cb_true,button_193_next,3
scene_122_buttons:
dw 2,button_192,button_193
scene_123_next equ scene_0_next
scene_123_reward equ scene_0_next
scene_123:
dw 3,255,cb_true,1,60,1,52428,5,256,scene_123_next,scene_123_reward,scene_123_loot,scene_123_buttons,0,0,0,0
scene_123_loot:
dw 2,152,5,10,52428,60,5,10,32768
button_194_cost equ scene_0_next
button_194_reward equ scene_0_next
button_194_next:
dw 2,32768,scene_133,65535,scene_134
button_194:
dw 169,cb_true,button_194_cost,button_194_reward,cb_true,button_194_next,3
button_195_cost equ scene_0_next
button_195_reward equ scene_0_next
button_195_next equ button_2_next
button_195:
dw 220,cb_true,button_195_cost,button_195_reward,cb_true,button_195_next,3
scene_123_buttons:
dw 2,button_194,button_195
scene_124_next equ scene_0_next
scene_124_reward equ scene_0_next
scene_124:
dw 3,257,cb_true,1,45,6,52428,36,258,scene_124_next,scene_124_reward,scene_124_loot,scene_124_buttons,0,0,0,0
scene_124_loot:
dw 2,96,1,1,32768,160,1,5,52428
button_196_cost equ scene_0_next
button_196_reward equ scene_0_next
button_196_next:
dw 2,32768,scene_135,65535,scene_136
button_196:
dw 169,cb_true,button_196_cost,button_196_reward,cb_true,button_196_next,3
button_197_cost equ scene_0_next
button_197_reward equ scene_0_next
button_197_next equ button_2_next
button_197:
dw 220,cb_true,button_197_cost,button_197_reward,cb_true,button_197_next,3
scene_124_buttons:
dw 2,button_196,button_197
scene_125_next equ scene_0_next
scene_125_reward equ scene_0_next
scene_125:
dw 3,259,cb_true,1,50,8,52428,36,230,scene_125_next,scene_125_reward,scene_125_loot,scene_125_buttons,0,0,0,0
scene_125_loot equ scene_102_loot
button_198_cost equ scene_0_next
button_198_reward equ scene_0_next
button_198_next:
dw 1,65535,scene_136
button_198:
dw 169,cb_true,button_198_cost,button_198_reward,cb_true,button_198_next,3
button_199_cost equ scene_0_next
button_199_reward equ scene_0_next
button_199_next equ button_2_next
button_199:
dw 220,cb_true,button_199_cost,button_199_reward,cb_true,button_199_next,3
scene_125_buttons:
dw 2,button_198,button_199
scene_126_next equ scene_0_next
scene_126_reward equ scene_0_next
scene_126:
dw 3,260,cb_true,1,55,3,58982,36,261,scene_126_next,scene_126_reward,scene_126_loot,scene_126_buttons,0,0,0,0
scene_126_loot:
dw 3,52,1,1,32768,80,1,5,52428,160,1,5,52428
button_200_cost equ scene_0_next
button_200_reward equ scene_0_next
button_200_next:
dw 2,32768,scene_136,65535,scene_137
button_200:
dw 169,cb_true,button_200_cost,button_200_reward,cb_true,button_200_next,3
button_201_cost equ scene_0_next
button_201_reward equ scene_0_next
button_201_next equ button_2_next
button_201:
dw 220,cb_true,button_201_cost,button_201_reward,cb_true,button_201_next,3
scene_126_buttons:
dw 2,button_200,button_201
scene_127_next equ scene_0_next
scene_127_reward equ scene_0_next
scene_127:
dw 3,262,cb_true,1,40,2,45875,9,248,scene_127_next,scene_127_reward,scene_127_loot,scene_127_buttons,0,0,0,0
scene_127_loot:
dw 2,176,1,5,52428,60,1,5,32768
button_202_cost equ scene_0_next
button_202_reward equ scene_0_next
button_202_next:
dw 2,32768,scene_138,65535,scene_139
button_202:
dw 169,cb_true,button_202_cost,button_202_reward,cb_true,button_202_next,3
button_203_cost equ scene_0_next
button_203_reward equ scene_0_next
button_203_next equ button_2_next
button_203:
dw 220,cb_true,button_203_cost,button_203_reward,cb_true,button_203_next,3
scene_127_buttons:
dw 2,button_202,button_203
scene_128_next equ scene_0_next
scene_128_reward equ scene_0_next
scene_128:
dw 3,263,cb_true,1,45,2,45875,18,264,scene_128_next,scene_128_reward,scene_128_loot,scene_128_buttons,0,0,0,0
scene_128_loot equ scene_127_loot
button_204_cost equ scene_0_next
button_204_reward equ scene_0_next
button_204_next:
dw 1,65535,scene_139
button_204:
dw 169,cb_true,button_204_cost,button_204_reward,cb_true,button_204_next,3
button_205_cost equ scene_0_next
button_205_reward equ scene_0_next
button_205_next equ button_2_next
button_205:
dw 220,cb_true,button_205_cost,button_205_reward,cb_true,button_205_next,3
scene_128_buttons:
dw 2,button_204,button_205
scene_129_next equ scene_0_next
scene_129_reward equ scene_0_next
scene_129:
dw 3,265,cb_true,1,20,3,52428,36,266,scene_129_next,scene_129_reward,scene_129_loot,scene_129_buttons,0,0,0,0
scene_129_loot equ scene_127_loot
button_206_cost equ scene_0_next
button_206_reward equ scene_0_next
button_206_next:
dw 2,32768,scene_139,65535,scene_140
button_206:
dw 169,cb_true,button_206_cost,button_206_reward,cb_true,button_206_next,3
button_207_cost equ scene_0_next
button_207_reward equ scene_0_next
button_207_next equ button_2_next
button_207:
dw 220,cb_true,button_207_cost,button_207_reward,cb_true,button_207_next,3
scene_129_buttons:
dw 2,button_206,button_207
scene_130_next equ scene_0_next
scene_130_reward equ scene_0_next
scene_130:
dw 3,267,cb_true,1,40,8,39321,36,268,scene_130_next,scene_130_reward,scene_130_loot,scene_130_buttons,0,0,0,0
scene_130_loot:
dw 4,176,1,5,52428,60,2,2,65535,72,1,3,39321,56,2,3,6554
button_208_cost equ scene_0_next
button_208_reward equ scene_0_next
button_208_next:
dw 1,65535,scene_145
button_208:
dw 169,cb_true,button_208_cost,button_208_reward,cb_true,button_208_next,3
scene_130_buttons:
dw 1,button_208
scene_131_next equ scene_0_next
scene_131_reward equ scene_0_next
scene_131:
dw 3,269,cb_true,1,60,2,39321,9,270,scene_131_next,scene_131_reward,scene_131_loot,scene_131_buttons,0,0,0,0
scene_131_loot:
dw 1,156,10,20,65535
button_209_cost equ scene_0_next
button_209_reward equ scene_0_next
button_209_next:
dw 1,65535,scene_144
button_209:
dw 169,cb_true,button_209_cost,button_209_reward,cb_true,button_209_next,3
scene_131_buttons:
dw 1,button_209
scene_132_next equ scene_0_next
scene_132_reward equ scene_0_next
scene_132:
dw 271,3,cb_56,0,0,0,52428,36,3,scene_132_next,scene_132_reward,scene_132_loot,scene_132_buttons,0,0,0,0
scene_132_loot:
dw 3,80,5,10,52428,88,1,5,32768,100,1,1,32768
button_210_cost equ scene_0_next
button_210_reward equ scene_0_next
button_210_next equ button_2_next
button_210:
dw 220,cb_true,button_210_cost,button_210_reward,cb_true,button_210_next,3
scene_132_buttons:
dw 1,button_210
scene_133_next equ scene_0_next
scene_133_reward equ scene_0_next
scene_133:
dw 272,3,cb_56,0,0,0,52428,36,3,scene_133_next,scene_133_reward,scene_133_loot,scene_133_buttons,0,0,0,0
scene_133_loot:
dw 2,0,1,5,52428,160,1,5,32768
button_211_cost equ scene_0_next
button_211_reward equ scene_0_next
button_211_next equ button_2_next
button_211:
dw 220,cb_true,button_211_cost,button_211_reward,cb_true,button_211_next,3
scene_133_buttons:
dw 1,button_211
scene_134_next equ scene_0_next
scene_134_reward equ scene_0_next
scene_134:
dw 273,3,cb_56,0,0,0,52428,36,3,scene_134_next,scene_134_reward,scene_134_loot,scene_134_buttons,0,0,0,0
scene_134_loot:
dw 5,52,1,1,52428,80,1,5,52428,144,1,1,19661,84,1,5,19661,100,1,1,19661
button_212_cost equ scene_0_next
button_212_reward equ scene_0_next
button_212_next equ button_2_next
button_212:
dw 220,cb_true,button_212_cost,button_212_reward,cb_true,button_212_next,3
scene_134_buttons:
dw 1,button_212
scene_135_next equ scene_0_next
scene_135_reward equ scene_0_next
scene_135:
dw 274,3,cb_56,0,0,0,52428,36,3,scene_135_next,scene_135_reward,scene_135_loot,scene_135_buttons,0,0,0,0
scene_135_loot:
dw 3,52,1,1,65535,80,1,10,65535,92,1,5,52428
button_213_cost equ scene_0_next
button_213_reward equ scene_0_next
button_213_next equ button_2_next
button_213:
dw 220,cb_true,button_213_cost,button_213_reward,cb_true,button_213_next,3
scene_135_buttons:
dw 1,button_213
scene_136_next equ scene_0_next
scene_136_reward equ scene_0_next
scene_136:
dw 275,3,cb_56,0,0,0,52428,36,3,scene_136_next,scene_136_reward,scene_136_loot,scene_136_buttons,0,0,0,0
scene_136_loot:
dw 4,52,1,1,65535,80,1,10,65535,160,1,5,52428,76,1,4,6554
button_214_cost equ scene_0_next
button_214_reward equ scene_0_next
button_214_next equ button_2_next
button_214:
dw 220,cb_true,button_214_cost,button_214_reward,cb_true,button_214_next,3
scene_136_buttons:
dw 1,button_214
scene_137_next equ scene_0_next
scene_137_reward equ scene_0_next
scene_137:
dw 276,3,cb_56,0,0,0,52428,36,3,scene_137_next,scene_137_reward,scene_137_loot,scene_137_buttons,0,0,0,0
scene_137_loot:
dw 3,144,1,1,32768,84,1,5,32768,160,1,10,65535
button_215_cost equ scene_0_next
button_215_reward equ scene_0_next
button_215_next equ button_2_next
button_215:
dw 220,cb_true,button_215_cost,button_215_reward,cb_true,button_215_next,3
scene_137_buttons:
dw 1,button_215
scene_138_next equ scene_0_next
scene_138_reward equ scene_0_next
scene_138:
dw 277,3,cb_56,0,0,0,52428,36,3,scene_138_next,scene_138_reward,scene_138_loot,scene_138_buttons,0,0,0,0
scene_138_loot:
dw 3,48,1,1,52428,84,1,5,32768,160,1,10,65535
button_216_cost equ scene_0_next
button_216_reward equ scene_0_next
button_216_next equ button_2_next
button_216:
dw 220,cb_true,button_216_cost,button_216_reward,cb_true,button_216_next,3
scene_138_buttons:
dw 1,button_216
scene_139_next equ scene_0_next
scene_139_reward equ scene_0_next
scene_139:
dw 278,3,cb_56,0,0,0,52428,36,3,scene_139_next,scene_139_reward,scene_139_loot,scene_139_buttons,0,0,0,0
scene_139_loot:
dw 3,48,1,1,52428,88,1,5,32768,160,1,10,65535
button_217_cost equ scene_0_next
button_217_reward equ scene_0_next
button_217_next equ button_2_next
button_217:
dw 220,cb_true,button_217_cost,button_217_reward,cb_true,button_217_next,3
scene_139_buttons:
dw 1,button_217
scene_140_next equ scene_0_next
scene_140_reward equ scene_0_next
scene_140:
dw 279,3,cb_56,0,0,0,52428,36,3,scene_140_next,scene_140_reward,scene_140_loot,scene_140_buttons,0,0,0,0
scene_140_loot:
dw 4,52,1,1,52428,80,1,5,52428,88,1,5,32768,100,1,1,13107
button_218_cost equ scene_0_next
button_218_reward equ scene_0_next
button_218_next equ button_2_next
button_218:
dw 220,cb_true,button_218_cost,button_218_reward,cb_true,button_218_next,3
scene_140_buttons:
dw 1,button_218
scene_141_next equ scene_0_next
scene_141_reward equ scene_0_next
scene_141:
dw 280,3,cb_56,0,0,0,52428,36,3,scene_141_next,scene_141_reward,scene_141_loot,scene_141_buttons,0,0,0,0
scene_141_loot:
dw 4,84,1,1,19661,76,1,5,19661,60,3,8,65535,56,4,7,58982
button_219_cost equ scene_0_next
button_219_reward equ scene_0_next
button_219_next equ button_2_next
button_219:
dw 220,cb_true,button_219_cost,button_219_reward,cb_true,button_219_next,3
scene_141_buttons:
dw 1,button_219
scene_142_next equ scene_0_next
scene_142_reward equ scene_0_next
scene_142:
dw 281,3,cb_56,0,0,0,52428,36,3,scene_142_next,scene_142_reward,scene_142_loot,scene_142_buttons,0,0,0,0
scene_142_loot:
dw 3,84,1,1,13107,76,3,10,65535,60,1,2,13107
button_220_cost equ scene_0_next
button_220_reward equ scene_0_next
button_220_next equ button_2_next
button_220:
dw 220,cb_true,button_220_cost,button_220_reward,cb_true,button_220_next,3
scene_142_buttons:
dw 1,button_220
scene_143_next equ scene_0_next
scene_143_reward equ scene_0_next
scene_143:
dw 282,3,cb_56,0,0,0,52428,36,3,scene_143_next,scene_143_reward,scene_143_loot,scene_143_buttons,0,0,0,0
scene_143_loot:
dw 6,84,1,3,13107,76,3,10,32768,80,2,8,65535,0,1,3,32768,92,1,1,32768,100,1,2,52428
button_221_cost equ scene_0_next
button_221_reward equ scene_0_next
button_221_next equ button_2_next
button_221:
dw 220,cb_true,button_221_cost,button_221_reward,cb_true,button_221_next,3
scene_143_buttons:
dw 1,button_221
scene_144_next equ scene_0_next
scene_144_reward equ scene_0_next
scene_144:
dw 283,3,cb_56,0,0,0,52428,36,3,scene_144_next,scene_144_reward,scene_144_loot,scene_144_buttons,0,0,0,0
scene_144_loot:
dw 5,48,1,3,32768,52,1,2,19661,60,2,8,65535,176,3,6,32768,100,1,1,6554
button_222_cost equ scene_0_next
button_222_reward equ scene_0_next
button_222_next equ button_2_next
button_222:
dw 220,cb_true,button_222_cost,button_222_reward,cb_true,button_222_next,3
scene_144_buttons:
dw 1,button_222
scene_145_next equ scene_0_next
scene_145_reward equ scene_0_next
scene_145:
dw 284,3,cb_56,0,0,0,52428,36,3,scene_145_next,scene_145_reward,scene_145_loot,scene_145_buttons,0,0,0,0
scene_145_loot:
dw 5,84,2,5,52428,76,3,12,65535,176,1,3,32768,72,2,3,19661,100,1,1,19661
button_223_cost equ scene_0_next
button_223_reward equ scene_0_next
button_223_next equ button_2_next
button_223:
dw 220,cb_true,button_223_cost,button_223_reward,cb_true,button_223_next,3
scene_145_buttons:
dw 1,button_223
scene_146_next equ scene_0_next
scene_146_reward equ scene_0_next
scene_146:
dw 285,3,cb_56,0,0,0,52428,36,3,scene_146_next,scene_146_reward,scene_146_loot,scene_146_buttons,0,0,0,0
scene_146_loot:
dw 5,100,1,1,52428,76,1,4,65535,160,3,7,65535,88,1,3,32768,152,1,5,52428
button_224_cost equ scene_0_next
button_224_reward equ scene_0_next
button_224_next equ button_2_next
button_224:
dw 220,cb_true,button_224_cost,button_224_reward,cb_true,button_224_next,3
scene_146_buttons:
dw 1,button_224
event_33:
dw 286,cb_true,scene_147
scene_147_next equ scene_0_next
scene_147_reward equ scene_0_next
scene_147:
dw 287,288,cb_true,0,0,0,52428,36,3,scene_147_next,scene_147_reward,scene_147_loot,scene_147_buttons,0,0,0,0
scene_147_loot equ scene_0_next
button_225_cost equ scene_0_next
button_225_reward equ scene_0_next
button_225_next:
dw 3,16384,scene_149,32768,scene_148,65535,scene_150
button_225:
dw 166,cb_true,button_225_cost,button_225_reward,cb_true,button_225_next,3
button_226_cost equ scene_0_next
button_226_reward equ scene_0_next
button_226_next equ button_2_next
button_226:
dw 7,cb_true,button_226_cost,button_226_reward,cb_true,button_226_next,3
scene_147_buttons:
dw 2,button_225,button_226
scene_148_next equ scene_0_next
scene_148_reward equ scene_0_next
scene_148:
dw 289,3,cb_57,0,0,0,52428,36,3,scene_148_next,scene_148_reward,scene_148_loot,scene_148_buttons,0,0,0,0
scene_148_loot:
dw 3,160,1,10,52428,168,1,10,13107,176,1,10,32768
button_227_cost equ scene_0_next
button_227_reward equ scene_0_next
button_227_next equ button_2_next
button_227:
dw 7,cb_true,button_227_cost,button_227_reward,cb_true,button_227_next,3
scene_148_buttons:
dw 1,button_227
scene_149_next equ scene_0_next
scene_149_reward equ scene_0_next
scene_149:
dw 291,3,cb_58,0,0,0,52428,36,3,scene_149_next,scene_149_reward,scene_149_loot,scene_149_buttons,0,0,0,0
scene_149_loot equ scene_93_loot
button_228_cost equ scene_0_next
button_228_reward equ scene_0_next
button_228_next equ button_2_next
button_228:
dw 7,cb_true,button_228_cost,button_228_reward,cb_true,button_228_next,3
scene_149_buttons:
dw 1,button_228
scene_150_next equ scene_0_next
scene_150_reward equ scene_0_next
scene_150:
dw 3,292,cb_58,1,10,3,52428,36,266,scene_150_next,scene_150_reward,scene_150_loot,scene_150_buttons,0,0,0,0
scene_150_loot equ scene_148_loot
button_229_cost equ scene_0_next
button_229_reward equ scene_0_next
button_229_next equ button_2_next
button_229:
dw 7,cb_true,button_229_cost,button_229_reward,cb_true,button_229_next,3
scene_150_buttons:
dw 1,button_229
event_34:
dw 293,cb_true,scene_151
scene_151_next equ scene_0_next
scene_151_reward equ scene_0_next
scene_151:
dw 294,3,cb_58,0,0,0,52428,36,3,scene_151_next,scene_151_reward,scene_151_loot,scene_151_buttons,0,0,0,0
scene_151_loot:
dw 6,52,1,3,32768,80,5,20,52428,144,1,3,19661,84,5,10,32768,92,1,5,32768,100,1,1,19661
button_230_cost equ scene_0_next
button_230_reward equ scene_0_next
button_230_next equ button_2_next
button_230:
dw 7,cb_true,button_230_cost,button_230_reward,cb_true,button_230_next,3
scene_151_buttons:
dw 1,button_230
event_35:
dw 295,cb_true,scene_152
scene_152_next equ scene_0_next
scene_152_reward equ scene_0_next
scene_152:
dw 296,3,cb_58,0,0,0,52428,36,3,scene_152_next,scene_152_reward,scene_152_loot,scene_152_buttons,0,0,0,0
scene_152_loot:
dw 1,100,1,3,65535
button_231_cost equ scene_0_next
button_231_reward equ scene_0_next
button_231_next equ button_2_next
button_231:
dw 7,cb_true,button_231_cost,button_231_reward,cb_true,button_231_next,3
scene_152_buttons:
dw 1,button_231
event_36:
dw 297,cb_true,scene_153
scene_153_next equ scene_0_next
scene_153_reward equ scene_0_next
scene_153:
dw 298,3,cb_59,0,0,0,52428,36,3,scene_153_next,scene_153_reward,scene_153_loot,scene_153_buttons,0,0,0,0
scene_153_loot equ scene_0_next
button_232_cost equ scene_0_next
button_232_reward equ scene_0_next
button_232_next equ button_2_next
button_232:
dw 299,cb_true,button_232_cost,button_232_reward,cb_true,button_232_next,3
scene_153_buttons:
dw 1,button_232
event_37:
dw 300,cb_true,scene_154
scene_154_next equ scene_0_next
scene_154_reward equ scene_0_next
scene_154:
dw 301,302,cb_true,0,0,0,52428,36,3,scene_154_next,scene_154_reward,scene_154_loot,scene_154_buttons,0,0,0,0
scene_154_loot equ scene_0_next
button_233_cost equ scene_0_next
button_233_reward equ scene_0_next
button_233_next:
dw 1,65535,scene_155
button_233:
dw 303,cb_true,button_233_cost,button_233_reward,cb_true,button_233_next,3
button_234_cost equ scene_0_next
button_234_reward equ scene_0_next
button_234_next equ button_2_next
button_234:
dw 7,cb_true,button_234_cost,button_234_reward,cb_true,button_234_next,3
scene_154_buttons:
dw 2,button_233,button_234
scene_155_next equ scene_0_next
scene_155_reward equ scene_0_next
scene_155:
dw 3,304,cb_true,1,50,8,52428,36,230,scene_155_next,scene_155_reward,scene_155_loot,scene_155_buttons,0,0,0,0
scene_155_loot equ scene_102_loot
button_235_cost equ scene_0_next
button_235_reward equ scene_0_next
button_235_next:
dw 1,65535,scene_156
button_235:
dw 169,cb_true,button_235_cost,button_235_reward,cb_true,button_235_next,3
button_236_cost equ scene_0_next
button_236_reward equ scene_0_next
button_236_next equ button_2_next
button_236:
dw 305,cb_true,button_236_cost,button_236_reward,cb_true,button_236_next,3
scene_155_buttons:
dw 2,button_235,button_236
scene_156_next equ scene_0_next
scene_156_reward equ scene_0_next
scene_156:
dw 3,306,cb_true,1,50,8,52428,36,230,scene_156_next,scene_156_reward,scene_156_loot,scene_156_buttons,0,0,0,0
scene_156_loot equ scene_102_loot
button_237_cost equ scene_0_next
button_237_reward equ scene_0_next
button_237_next:
dw 1,65535,scene_157
button_237:
dw 169,cb_true,button_237_cost,button_237_reward,cb_true,button_237_next,3
button_238_cost equ scene_0_next
button_238_reward equ scene_0_next
button_238_next equ button_2_next
button_238:
dw 305,cb_true,button_238_cost,button_238_reward,cb_true,button_238_next,3
scene_156_buttons:
dw 2,button_237,button_238
scene_157_next equ scene_0_next
scene_157_reward equ scene_0_next
scene_157:
dw 3,307,cb_true,1,65,10,52428,36,258,scene_157_next,scene_157_reward,scene_157_loot,scene_157_buttons,0,0,0,0
scene_157_loot equ scene_124_loot
button_239_cost equ scene_0_next
button_239_reward equ scene_0_next
button_239_next:
dw 1,65535,scene_158
button_239:
dw 169,cb_true,button_239_cost,button_239_reward,cb_true,button_239_next,3
scene_157_buttons:
dw 1,button_239
scene_158_next equ scene_0_next
scene_158_reward equ scene_0_next
scene_158:
dw 308,309,cb_60,0,0,0,52428,36,3,scene_158_next,scene_158_reward,scene_158_loot,scene_158_buttons,0,0,0,0
scene_158_loot equ scene_0_next
button_240_cost equ scene_0_next
button_240_reward equ scene_0_next
button_240_next equ button_2_next
button_240:
dw 7,cb_true,button_240_cost,button_240_reward,cb_true,button_240_next,3
scene_158_buttons:
dw 1,button_240
event_38:
dw 310,cb_true,scene_159
scene_159_next equ scene_0_next
scene_159_reward equ scene_0_next
scene_159:
dw 311,312,cb_true,0,0,0,52428,36,3,scene_159_next,scene_159_reward,scene_159_loot,scene_159_buttons,0,0,0,0
scene_159_loot equ scene_0_next
button_241_cost equ scene_0_next
button_241_reward equ scene_0_next
button_241_next:
dw 1,65535,scene_160
button_241:
dw 303,cb_true,button_241_cost,button_241_reward,cb_true,button_241_next,3
button_242_cost equ scene_0_next
button_242_reward equ scene_0_next
button_242_next equ button_2_next
button_242:
dw 7,cb_true,button_242_cost,button_242_reward,cb_true,button_242_next,3
scene_159_buttons:
dw 2,button_241,button_242
scene_160_next equ scene_0_next
scene_160_reward equ scene_0_next
scene_160:
dw 3,313,cb_true,1,10,3,52428,36,314,scene_160_next,scene_160_reward,scene_160_loot,scene_160_buttons,0,0,0,0
scene_160_loot:
dw 2,160,1,5,52428,176,1,5,52428
button_243_cost equ scene_0_next
button_243_reward equ scene_0_next
button_243_next:
dw 1,65535,scene_161
button_243:
dw 169,cb_true,button_243_cost,button_243_reward,cb_true,button_243_next,3
button_244_cost equ scene_0_next
button_244_reward equ scene_0_next
button_244_next equ button_2_next
button_244:
dw 305,cb_true,button_244_cost,button_244_reward,cb_true,button_244_next,3
scene_160_buttons:
dw 2,button_243,button_244
scene_161_next equ scene_0_next
scene_161_reward equ scene_0_next
scene_161:
dw 3,313,cb_true,1,10,3,52428,36,314,scene_161_next,scene_161_reward,scene_161_loot,scene_161_buttons,0,0,0,0
scene_161_loot equ scene_160_loot
button_245_cost equ scene_0_next
button_245_reward equ scene_0_next
button_245_next:
dw 1,65535,scene_162
button_245:
dw 169,cb_true,button_245_cost,button_245_reward,cb_true,button_245_next,3
button_246_cost equ scene_0_next
button_246_reward equ scene_0_next
button_246_next equ button_2_next
button_246:
dw 305,cb_true,button_246_cost,button_246_reward,cb_true,button_246_next,3
scene_161_buttons:
dw 2,button_245,button_246
scene_162_next equ scene_0_next
scene_162_reward equ scene_0_next
scene_162:
dw 3,315,cb_true,1,20,5,52428,36,316,scene_162_next,scene_162_reward,scene_162_loot,scene_162_buttons,0,0,0,0
scene_162_loot:
dw 3,160,5,10,65535,176,5,10,52428,64,1,5,52428
button_247_cost equ scene_0_next
button_247_reward equ scene_0_next
button_247_next:
dw 1,65535,scene_163
button_247:
dw 169,cb_true,button_247_cost,button_247_reward,cb_true,button_247_next,3
scene_162_buttons:
dw 1,button_247
scene_163_next equ scene_0_next
scene_163_reward equ scene_0_next
scene_163:
dw 317,318,cb_61,0,0,0,52428,36,3,scene_163_next,scene_163_reward,scene_163_loot,scene_163_buttons,0,0,0,0
scene_163_loot equ scene_0_next
button_248_cost equ scene_0_next
button_248_reward equ scene_0_next
button_248_next equ button_2_next
button_248:
dw 7,cb_true,button_248_cost,button_248_reward,cb_true,button_248_next,3
scene_163_buttons:
dw 1,button_248
event_39:
dw 319,cb_true,scene_164
scene_164_next equ scene_0_next
scene_164_reward equ scene_0_next
scene_164:
dw 320,321,cb_true,0,0,0,52428,36,3,scene_164_next,scene_164_reward,scene_164_loot,scene_164_buttons,0,0,0,0
scene_164_loot equ scene_0_next
button_249_cost equ button_75_cost
button_249_reward equ scene_0_next
button_249_next:
dw 1,65535,scene_165
button_249:
dw 166,cb_true,button_249_cost,button_249_reward,cb_true,button_249_next,3
button_250_cost equ scene_0_next
button_250_reward equ scene_0_next
button_250_next equ button_2_next
button_250:
dw 7,cb_true,button_250_cost,button_250_reward,cb_true,button_250_next,3
scene_164_buttons:
dw 2,button_249,button_250
scene_165_next equ scene_0_next
scene_165_reward equ scene_0_next
scene_165:
dw 3,322,cb_true,1,10,4,52428,36,323,scene_165_next,scene_165_reward,scene_165_loot,scene_165_buttons,0,0,0,0
scene_165_loot:
dw 3,60,5,10,65535,56,5,10,52428,176,5,10,32768
button_251_cost equ scene_0_next
button_251_reward equ scene_0_next
button_251_next:
dw 1,65535,scene_166
button_251:
dw 7,cb_true,button_251_cost,button_251_reward,cb_true,button_251_next,3
scene_165_buttons:
dw 1,button_251
scene_166_next equ scene_0_next
scene_166_reward equ scene_0_next
scene_166:
dw 324,325,cb_62,0,0,0,52428,36,3,scene_166_next,scene_166_reward,scene_166_loot,scene_166_buttons,0,0,0,0
scene_166_loot equ scene_0_next
button_252_cost equ scene_0_next
button_252_reward equ scene_0_next
button_252_next equ button_2_next
button_252:
dw 7,cb_true,button_252_cost,button_252_reward,cb_true,button_252_next,3
scene_166_buttons:
dw 1,button_252
event_40:
dw 326,cb_true,scene_167
scene_167_next equ scene_0_next
scene_167_reward equ scene_0_next
scene_167:
dw 327,328,cb_true,0,0,0,52428,36,3,scene_167_next,scene_167_reward,scene_167_loot,scene_167_buttons,0,0,0,0
scene_167_loot equ scene_0_next
button_253_cost equ scene_0_next
button_253_reward equ scene_0_next
button_253_next:
dw 1,65535,scene_168
button_253:
dw 159,cb_true,button_253_cost,button_253_reward,cb_true,button_253_next,3
button_254_cost equ scene_0_next
button_254_reward equ scene_0_next
button_254_next equ button_2_next
button_254:
dw 7,cb_true,button_254_cost,button_254_reward,cb_true,button_254_next,3
scene_167_buttons:
dw 2,button_253,button_254
scene_168_next equ scene_0_next
scene_168_reward equ scene_0_next
scene_168:
dw 329,3,cb_true,0,0,0,52428,36,3,scene_168_next,scene_168_reward,scene_168_loot,scene_168_buttons,0,0,0,0
scene_168_loot equ scene_0_next
button_255_cost equ scene_0_next
button_255_reward equ scene_0_next
button_255_next:
dw 1,65535,scene_169
button_255:
dw 330,cb_true,button_255_cost,button_255_reward,cb_true,button_255_next,3
scene_168_buttons:
dw 1,button_255
scene_169_next equ scene_0_next
scene_169_reward equ scene_0_next
scene_169:
dw 331,3,cb_63,0,0,0,52428,36,3,scene_169_next,scene_169_reward,scene_169_loot,scene_169_buttons,0,0,0,0
scene_169_loot equ scene_0_next
button_256_cost equ scene_0_next
button_256_reward equ scene_0_next
button_256_next equ button_2_next
button_256:
dw 7,cb_true,button_256_cost,button_256_reward,cb_true,button_256_next,3
scene_169_buttons:
dw 1,button_256
event_41:
dw 332,cb_true,scene_174
scene_170_next equ scene_0_next
scene_170_reward equ scene_0_next
scene_170:
dw 333,3,cb_true,0,0,0,52428,36,3,scene_170_next,scene_170_reward,scene_170_loot,scene_170_buttons,0,0,0,0
scene_170_loot equ scene_0_next
button_257_cost equ scene_0_next
button_257_reward equ scene_0_next
button_257_next:
dw 3,26214,scene_175,52428,scene_178,65535,scene_181
button_257:
dw 169,cb_true,button_257_cost,button_257_reward,cb_true,button_257_next,3
button_258_cost equ scene_0_next
button_258_reward equ scene_0_next
button_258_next equ button_2_next
button_258:
dw 7,cb_true,button_258_cost,button_258_reward,cb_true,button_258_next,3
scene_170_buttons:
dw 2,button_257,button_258
scene_171_next equ scene_0_next
scene_171_reward equ scene_0_next
scene_171:
dw 334,3,cb_true,0,0,0,52428,36,3,scene_171_next,scene_171_reward,scene_171_loot,scene_171_buttons,0,0,0,0
scene_171_loot equ scene_0_next
button_259_cost equ scene_0_next
button_259_reward equ scene_0_next
button_259_next:
dw 1,65535,scene_172
button_259:
dw 335,cb_true,button_259_cost,button_259_reward,cb_true,button_259_next,3
button_260_cost equ scene_0_next
button_260_reward equ scene_0_next
button_260_next equ button_2_next
button_260:
dw 7,cb_true,button_260_cost,button_260_reward,cb_true,button_260_next,3
scene_171_buttons:
dw 2,button_259,button_260
scene_172_next equ scene_0_next
scene_172_reward equ scene_0_next
scene_172:
dw 3,336,cb_true,1,60,10,52428,45,337,scene_172_next,scene_172_reward,scene_172_loot,scene_172_buttons,0,0,0,0
scene_172_loot:
dw 2,84,1,5,52428,144,1,1,13107
button_261_cost equ scene_0_next
button_261_reward equ scene_0_next
button_261_next:
dw 1,65535,scene_173
button_261:
dw 169,cb_true,button_261_cost,button_261_reward,cb_true,button_261_next,3
button_262_cost equ scene_0_next
button_262_reward equ scene_0_next
button_262_next equ button_2_next
button_262:
dw 7,cb_true,button_262_cost,button_262_reward,cb_true,button_262_next,3
scene_172_buttons:
dw 2,button_261,button_262
scene_173_next equ scene_0_next
scene_173_reward equ scene_0_next
scene_173:
dw 338,3,cb_64,0,0,0,52428,36,3,scene_173_next,scene_173_reward,scene_173_loot,scene_173_buttons,0,0,0,0
scene_173_loot equ scene_0_next
button_263_cost equ scene_0_next
button_263_reward equ scene_0_next
button_263_next equ button_2_next
button_263:
dw 339,cb_true,button_263_cost,button_263_reward,cb_true,button_263_next,3
scene_173_buttons:
dw 1,button_263
scene_174_next equ scene_0_next
scene_174_reward equ scene_0_next
scene_174:
dw 340,341,cb_true,0,0,0,52428,36,3,scene_174_next,scene_174_reward,scene_174_loot,scene_174_buttons,0,0,0,0
scene_174_loot equ scene_0_next
button_264_cost equ button_75_cost
button_264_reward equ scene_0_next
button_264_next:
dw 1,65535,scene_170
button_264:
dw 159,cb_true,button_264_cost,button_264_reward,cb_true,button_264_next,3
button_265_cost equ scene_0_next
button_265_reward equ scene_0_next
button_265_next equ button_2_next
button_265:
dw 7,cb_true,button_265_cost,button_265_reward,cb_true,button_265_next,3
scene_174_buttons:
dw 2,button_264,button_265
scene_175_next equ scene_0_next
scene_175_reward equ scene_0_next
scene_175:
dw 342,3,cb_true,0,0,0,52428,36,3,scene_175_next,scene_175_reward,scene_175_loot,scene_175_buttons,0,0,0,0
scene_175_loot:
dw 3,160,1,5,52428,80,1,5,32768,84,1,5,13107
button_266_cost equ scene_0_next
button_266_reward equ scene_0_next
button_266_next:
dw 1,65535,scene_176
button_266:
dw 169,cb_true,button_266_cost,button_266_reward,cb_true,button_266_next,3
button_267_cost equ scene_0_next
button_267_reward equ scene_0_next
button_267_next equ button_2_next
button_267:
dw 7,cb_true,button_267_cost,button_267_reward,cb_true,button_267_next,3
scene_175_buttons:
dw 2,button_266,button_267
scene_176_next equ scene_0_next
scene_176_reward equ scene_0_next
scene_176:
dw 3,343,cb_true,1,60,1,45875,5,344,scene_176_next,scene_176_reward,scene_176_loot,scene_176_buttons,0,0,0,0
scene_176_loot:
dw 2,156,5,10,52428,56,5,10,32768
button_268_cost equ scene_0_next
button_268_reward equ scene_0_next
button_268_next:
dw 1,65535,scene_177
button_268:
dw 169,cb_true,button_268_cost,button_268_reward,cb_true,button_268_next,3
button_269_cost equ scene_0_next
button_269_reward equ scene_0_next
button_269_next equ button_2_next
button_269:
dw 7,cb_true,button_269_cost,button_269_reward,cb_true,button_269_next,3
scene_176_buttons:
dw 2,button_268,button_269
scene_177_next equ scene_0_next
scene_177_reward equ scene_0_next
scene_177:
dw 3,345,cb_true,1,70,1,45875,5,346,scene_177_next,scene_177_reward,scene_177_loot,scene_177_buttons,0,0,0,0
scene_177_loot:
dw 2,156,8,12,52428,56,8,12,32768
button_270_cost equ scene_0_next
button_270_reward equ scene_0_next
button_270_next:
dw 1,65535,scene_171
button_270:
dw 169,cb_true,button_270_cost,button_270_reward,cb_true,button_270_next,3
button_271_cost equ scene_0_next
button_271_reward equ scene_0_next
button_271_next equ button_2_next
button_271:
dw 7,cb_true,button_271_cost,button_271_reward,cb_true,button_271_next,3
scene_177_buttons:
dw 2,button_270,button_271
scene_178_next equ scene_0_next
scene_178_reward equ scene_0_next
scene_178:
dw 3,347,cb_true,1,60,8,52428,36,348,scene_178_next,scene_178_reward,scene_178_loot,scene_178_buttons,0,0,0,0
scene_178_loot:
dw 3,96,1,1,32768,80,1,5,52428,160,1,5,52428
button_272_cost equ scene_0_next
button_272_reward equ scene_0_next
button_272_next:
dw 1,65535,scene_179
button_272:
dw 169,cb_true,button_272_cost,button_272_reward,cb_true,button_272_next,3
button_273_cost equ scene_0_next
button_273_reward equ scene_0_next
button_273_next equ button_2_next
button_273:
dw 7,cb_true,button_273_cost,button_273_reward,cb_true,button_273_next,3
scene_178_buttons:
dw 2,button_272,button_273
scene_179_next equ scene_0_next
scene_179_reward equ scene_0_next
scene_179:
dw 349,3,cb_true,0,0,0,52428,36,3,scene_179_next,scene_179_reward,scene_179_loot,scene_179_buttons,0,0,0,0
scene_179_loot:
dw 4,160,1,5,65535,0,1,3,52428,80,1,5,32768,100,1,2,13107
button_274_cost equ scene_0_next
button_274_reward equ scene_0_next
button_274_next:
dw 1,65535,scene_180
button_274:
dw 169,cb_true,button_274_cost,button_274_reward,cb_true,button_274_next,3
button_275_cost equ scene_0_next
button_275_reward equ scene_0_next
button_275_next equ button_2_next
button_275:
dw 7,cb_true,button_275_cost,button_275_reward,cb_true,button_275_next,3
scene_179_buttons:
dw 2,button_274,button_275
scene_180_next equ scene_0_next
scene_180_reward equ scene_0_next
scene_180:
dw 3,350,cb_true,1,20,1,52428,36,351,scene_180_next,scene_180_reward,scene_180_loot,scene_180_buttons,0,0,0,0
scene_180_loot:
dw 3,0,1,3,52428,176,1,5,52428,160,1,5,52428
button_276_cost equ scene_0_next
button_276_reward equ scene_0_next
button_276_next equ button_270_next
button_276:
dw 169,cb_true,button_276_cost,button_276_reward,cb_true,button_276_next,3
button_277_cost equ scene_0_next
button_277_reward equ scene_0_next
button_277_next equ button_2_next
button_277:
dw 7,cb_true,button_277_cost,button_277_reward,cb_true,button_277_next,3
scene_180_buttons:
dw 2,button_276,button_277
scene_181_next equ scene_0_next
scene_181_reward equ scene_0_next
scene_181:
dw 352,3,cb_true,0,0,0,52428,36,3,scene_181_next,scene_181_reward,scene_181_loot,scene_181_buttons,0,0,0,0
scene_181_loot:
dw 3,144,1,3,65535,84,1,5,52428,136,1,1,13107
button_278_cost equ scene_0_next
button_278_reward equ scene_0_next
button_278_next:
dw 1,65535,scene_182
button_278:
dw 169,cb_true,button_278_cost,button_278_reward,cb_true,button_278_next,3
button_279_cost equ scene_0_next
button_279_reward equ scene_0_next
button_279_next equ button_2_next
button_279:
dw 7,cb_true,button_279_cost,button_279_reward,cb_true,button_279_next,3
scene_181_buttons:
dw 2,button_278,button_279
scene_182_next equ scene_0_next
scene_182_reward equ scene_0_next
scene_182:
dw 353,3,cb_true,0,0,0,52428,36,3,scene_182_next,scene_182_reward,scene_182_loot,scene_182_buttons,0,0,0,0
scene_182_loot:
dw 2,84,1,5,32768,176,1,5,52428
button_280_cost equ scene_0_next
button_280_reward equ scene_0_next
button_280_next:
dw 1,65535,scene_183
button_280:
dw 169,cb_true,button_280_cost,button_280_reward,cb_true,button_280_next,3
button_281_cost equ scene_0_next
button_281_reward equ scene_0_next
button_281_next equ button_2_next
button_281:
dw 7,cb_true,button_281_cost,button_281_reward,cb_true,button_281_next,3
scene_182_buttons:
dw 2,button_280,button_281
scene_183_next equ scene_0_next
scene_183_reward equ scene_0_next
scene_183:
dw 3,354,cb_true,1,60,6,52428,18,355,scene_183_next,scene_183_reward,scene_183_loot,scene_183_buttons,0,0,0,0
scene_183_loot equ scene_49_loot
button_282_cost equ scene_0_next
button_282_reward equ scene_0_next
button_282_next equ button_270_next
button_282:
dw 169,cb_true,button_282_cost,button_282_reward,cb_true,button_282_next,3
button_283_cost equ scene_0_next
button_283_reward equ scene_0_next
button_283_next equ button_2_next
button_283:
dw 7,cb_true,button_283_cost,button_283_reward,cb_true,button_283_next,3
scene_183_buttons:
dw 2,button_282,button_283
event_42:
dw 332,cb_true,scene_184
scene_184_next equ scene_0_next
scene_184_reward equ scene_0_next
scene_184:
dw 356,3,cb_true,0,0,0,52428,36,3,scene_184_next,scene_184_reward,scene_184_loot,scene_184_buttons,0,0,0,0
scene_184_loot equ scene_0_next
button_284_cost equ scene_0_next
button_284_reward equ scene_0_next
button_284_next equ scene_0_next
button_284:
dw 357,cb_65,button_284_cost,button_284_reward,cb_true,button_284_next,3
button_285_cost equ scene_0_next
button_285_reward equ scene_0_next
button_285_next equ scene_0_next
button_285:
dw 358,cb_66,button_285_cost,button_285_reward,cb_true,button_285_next,3
button_286_cost equ scene_0_next
button_286_reward equ scene_0_next
button_286_next equ scene_0_next
button_286:
dw 359,cb_67,button_286_cost,button_286_reward,cb_true,button_286_next,3
button_287_cost equ scene_0_next
button_287_reward equ scene_0_next
button_287_next equ scene_0_next
button_287:
dw 360,cb_68,button_287_cost,button_287_reward,cb_true,button_287_next,3
button_288_cost equ scene_0_next
button_288_reward equ scene_0_next
button_288_next equ button_2_next
button_288:
dw 7,cb_true,button_288_cost,button_288_reward,cb_true,button_288_next,3
scene_184_buttons:
dw 5,button_284,button_285,button_286,button_287,button_288
event_43:
dw 361,cb_true,scene_189
scene_185_next equ scene_0_next
scene_185_reward equ scene_0_next
scene_185:
dw 362,3,cb_true,0,0,0,52428,36,3,scene_185_next,scene_185_reward,scene_185_loot,scene_185_buttons,0,0,0,0
scene_185_loot equ scene_0_next
button_289_cost:
dw 1,100,1
button_289_reward equ scene_0_next
button_289_next:
dw 1,65535,scene_202
button_289:
dw 363,cb_true,button_289_cost,button_289_reward,cb_69,button_289_next,3
button_290_cost equ scene_0_next
button_290_reward equ scene_0_next
button_290_next:
dw 2,32768,scene_203,65535,scene_204
button_290:
dw 169,cb_true,button_290_cost,button_290_reward,cb_true,button_290_next,3
button_291_cost equ scene_0_next
button_291_reward equ scene_0_next
button_291_next equ button_2_next
button_291:
dw 7,cb_true,button_291_cost,button_291_reward,cb_true,button_291_next,3
scene_185_buttons:
dw 3,button_289,button_290,button_291
scene_186_next equ scene_0_next
scene_186_reward equ scene_0_next
scene_186:
dw 364,3,cb_true,0,0,0,52428,36,3,scene_186_next,scene_186_reward,scene_186_loot,scene_186_buttons,0,0,0,0
scene_186_loot:
dw 1,184,1,1,65535
button_292_cost equ scene_0_next
button_292_reward equ scene_0_next
button_292_next:
dw 1,65535,scene_205
button_292:
dw 169,cb_true,button_292_cost,button_292_reward,cb_true,button_292_next,3
button_293_cost equ scene_0_next
button_293_reward equ scene_0_next
button_293_next equ button_2_next
button_293:
dw 7,cb_true,button_293_cost,button_293_reward,cb_true,button_293_next,3
scene_186_buttons:
dw 2,button_292,button_293
scene_187_next equ scene_0_next
scene_187_reward equ scene_0_next
scene_187:
dw 3,365,cb_true,1,150,5,52428,36,366,scene_187_next,scene_187_reward,scene_187_loot,scene_187_buttons,5,1,0,0
scene_187_loot:
dw 2,100,1,3,65535,188,1,1,65535
button_294_cost equ scene_0_next
button_294_reward equ scene_0_next
button_294_next:
dw 1,65535,scene_188
button_294:
dw 169,cb_true,button_294_cost,button_294_reward,cb_true,button_294_next,3
button_295_cost equ scene_0_next
button_295_reward equ scene_0_next
button_295_next equ button_2_next
button_295:
dw 7,cb_true,button_295_cost,button_295_reward,cb_true,button_295_next,3
scene_187_buttons:
dw 2,button_294,button_295
scene_188_next equ scene_0_next
scene_188_reward equ scene_0_next
scene_188:
dw 367,3,cb_70,0,0,0,52428,36,3,scene_188_next,scene_188_reward,scene_188_loot,scene_188_buttons,0,0,0,0
scene_188_loot equ scene_0_next
button_296_cost equ scene_0_next
button_296_reward equ scene_0_next
button_296_next equ button_2_next
button_296:
dw 7,cb_true,button_296_cost,button_296_reward,cb_true,button_296_next,3
scene_188_buttons:
dw 1,button_296
scene_189_next equ scene_0_next
scene_189_reward equ scene_0_next
scene_189:
dw 368,3,cb_true,0,0,0,52428,36,3,scene_189_next,scene_189_reward,scene_189_loot,scene_189_buttons,0,0,0,0
scene_189_loot equ scene_0_next
button_297_cost equ scene_0_next
button_297_reward equ scene_0_next
button_297_next:
dw 3,19661,scene_190,45875,scene_194,65535,scene_198
button_297:
dw 169,cb_true,button_297_cost,button_297_reward,cb_true,button_297_next,3
button_298_cost equ scene_0_next
button_298_reward equ scene_0_next
button_298_next equ button_2_next
button_298:
dw 7,cb_true,button_298_cost,button_298_reward,cb_true,button_298_next,3
scene_189_buttons:
dw 2,button_297,button_298
scene_190_next equ scene_0_next
scene_190_reward equ scene_0_next
scene_190:
dw 369,3,cb_true,0,0,0,52428,36,3,scene_190_next,scene_190_reward,scene_190_loot,scene_190_buttons,0,0,0,0
scene_190_loot equ scene_172_loot
button_299_cost equ scene_0_next
button_299_reward equ scene_0_next
button_299_next:
dw 2,32768,scene_191,65535,scene_192
button_299:
dw 169,cb_true,button_299_cost,button_299_reward,cb_true,button_299_next,3
button_300_cost equ scene_0_next
button_300_reward equ scene_0_next
button_300_next equ button_2_next
button_300:
dw 7,cb_true,button_300_cost,button_300_reward,cb_true,button_300_next,3
scene_190_buttons:
dw 2,button_299,button_300
scene_191_next equ scene_0_next
scene_191_reward equ scene_0_next
scene_191:
dw 3,370,cb_true,1,50,13,52428,36,371,scene_191_next,scene_191_reward,scene_191_loot,scene_191_buttons,0,0,0,0
scene_191_loot:
dw 2,84,1,5,52428,100,1,1,13107
button_301_cost equ scene_0_next
button_301_reward equ scene_0_next
button_301_next:
dw 1,65535,scene_193
button_301:
dw 169,cb_true,button_301_cost,button_301_reward,cb_true,button_301_next,3
button_302_cost equ scene_0_next
button_302_reward equ scene_0_next
button_302_next equ button_2_next
button_302:
dw 7,cb_true,button_302_cost,button_302_reward,cb_true,button_302_next,3
scene_191_buttons:
dw 2,button_301,button_302
scene_192_next equ scene_0_next
scene_192_reward equ scene_0_next
scene_192:
dw 372,3,cb_true,0,0,0,52428,36,3,scene_192_next,scene_192_reward,scene_192_loot,scene_192_buttons,0,0,0,0
scene_192_loot equ scene_0_next
button_303_cost equ scene_0_next
button_303_reward equ scene_0_next
button_303_next equ button_301_next
button_303:
dw 169,cb_true,button_303_cost,button_303_reward,cb_true,button_303_next,3
button_304_cost equ scene_0_next
button_304_reward equ scene_0_next
button_304_next equ button_2_next
button_304:
dw 7,cb_true,button_304_cost,button_304_reward,cb_true,button_304_next,3
scene_192_buttons:
dw 2,button_303,button_304
scene_193_next equ scene_0_next
scene_193_reward equ scene_0_next
scene_193:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_193_next,scene_193_reward,scene_193_loot,scene_193_buttons,0,0,0,0
scene_193_loot:
dw 3,84,1,5,52428,144,1,1,52428,100,1,1,13107
button_305_cost equ scene_0_next
button_305_reward equ scene_0_next
button_305_next:
dw 1,65535,scene_185
button_305:
dw 169,cb_true,button_305_cost,button_305_reward,cb_true,button_305_next,3
button_306_cost equ scene_0_next
button_306_reward equ scene_0_next
button_306_next equ button_2_next
button_306:
dw 7,cb_true,button_306_cost,button_306_reward,cb_true,button_306_next,3
scene_193_buttons:
dw 2,button_305,button_306
scene_194_next equ scene_0_next
scene_194_reward equ scene_0_next
scene_194:
dw 3,375,cb_true,1,50,25,52428,72,376,scene_194_next,scene_194_reward,scene_194_loot,scene_194_buttons,0,0,0,0
scene_194_loot:
dw 3,84,1,5,52428,100,1,1,52428,144,1,1,13107
button_307_cost equ scene_0_next
button_307_reward equ scene_0_next
button_307_next:
dw 1,65535,scene_195
button_307:
dw 169,cb_true,button_307_cost,button_307_reward,cb_true,button_307_next,3
button_308_cost equ scene_0_next
button_308_reward equ scene_0_next
button_308_next equ button_2_next
button_308:
dw 7,cb_true,button_308_cost,button_308_reward,cb_true,button_308_next,3
scene_194_buttons:
dw 2,button_307,button_308
scene_195_next equ scene_0_next
scene_195_reward equ scene_0_next
scene_195:
dw 377,3,cb_true,0,0,0,52428,36,3,scene_195_next,scene_195_reward,scene_195_loot,scene_195_buttons,0,0,0,0
scene_195_loot:
dw 1,100,2,5,65535
button_309_cost equ scene_0_next
button_309_reward equ scene_0_next
button_309_next:
dw 2,32768,scene_196,65535,scene_197
button_309:
dw 169,cb_true,button_309_cost,button_309_reward,cb_true,button_309_next,3
button_310_cost equ scene_0_next
button_310_reward equ scene_0_next
button_310_next equ button_2_next
button_310:
dw 7,cb_true,button_310_cost,button_310_reward,cb_true,button_310_next,3
scene_195_buttons:
dw 2,button_309,button_310
scene_196_next equ scene_0_next
scene_196_reward equ scene_0_next
scene_196:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_196_next,scene_196_reward,scene_196_loot,scene_196_buttons,0,0,0,0
scene_196_loot equ scene_193_loot
button_311_cost equ scene_0_next
button_311_reward equ scene_0_next
button_311_next equ button_305_next
button_311:
dw 169,cb_true,button_311_cost,button_311_reward,cb_true,button_311_next,3
button_312_cost equ scene_0_next
button_312_reward equ scene_0_next
button_312_next equ button_2_next
button_312:
dw 7,cb_true,button_312_cost,button_312_reward,cb_true,button_312_next,3
scene_196_buttons:
dw 2,button_311,button_312
scene_197_next equ scene_0_next
scene_197_reward equ scene_0_next
scene_197:
dw 378,3,cb_true,0,0,0,52428,36,3,scene_197_next,scene_197_reward,scene_197_loot,scene_197_buttons,0,0,0,0
scene_197_loot equ scene_0_next
button_313_cost equ scene_0_next
button_313_reward equ scene_0_next
button_313_next equ button_305_next
button_313:
dw 169,cb_true,button_313_cost,button_313_reward,cb_true,button_313_next,3
button_314_cost equ scene_0_next
button_314_reward equ scene_0_next
button_314_next equ button_2_next
button_314:
dw 7,cb_true,button_314_cost,button_314_reward,cb_true,button_314_next,3
scene_197_buttons:
dw 2,button_313,button_314
scene_198_next equ scene_0_next
scene_198_reward equ scene_0_next
scene_198:
dw 379,3,cb_true,0,0,0,52428,36,3,scene_198_next,scene_198_reward,scene_198_loot,scene_198_buttons,0,0,0,0
scene_198_loot equ scene_0_next
button_315_cost:
dw 1,900,5
button_315_reward equ scene_0_next
button_315_next:
dw 2,32768,scene_199,65535,scene_200
button_315:
dw 380,cb_true,button_315_cost,button_315_reward,cb_true,button_315_next,3
button_316_cost:
dw 1,904,10
button_316_reward equ scene_0_next
button_316_next equ button_315_next
button_316:
dw 381,cb_true,button_316_cost,button_316_reward,cb_true,button_316_next,3
scene_198_buttons:
dw 2,button_315,button_316
scene_199_next equ scene_0_next
scene_199_reward equ scene_0_next
scene_199:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_199_next,scene_199_reward,scene_199_loot,scene_199_buttons,0,0,0,0
scene_199_loot equ scene_193_loot
button_317_cost equ scene_0_next
button_317_reward equ scene_0_next
button_317_next:
dw 1,65535,scene_201
button_317:
dw 169,cb_true,button_317_cost,button_317_reward,cb_true,button_317_next,3
button_318_cost equ scene_0_next
button_318_reward equ scene_0_next
button_318_next equ button_2_next
button_318:
dw 7,cb_true,button_318_cost,button_318_reward,cb_true,button_318_next,3
scene_199_buttons:
dw 2,button_317,button_318
scene_200_next equ scene_0_next
scene_200_reward equ scene_0_next
scene_200:
dw 382,3,cb_true,0,0,0,52428,36,3,scene_200_next,scene_200_reward,scene_200_loot,scene_200_buttons,0,0,0,0
scene_200_loot equ scene_0_next
button_319_cost equ scene_0_next
button_319_reward equ scene_0_next
button_319_next equ button_317_next
button_319:
dw 169,cb_true,button_319_cost,button_319_reward,cb_true,button_319_next,3
button_320_cost equ scene_0_next
button_320_reward equ scene_0_next
button_320_next equ button_2_next
button_320:
dw 7,cb_true,button_320_cost,button_320_reward,cb_true,button_320_next,3
scene_200_buttons:
dw 2,button_319,button_320
scene_201_next equ scene_0_next
scene_201_reward equ scene_0_next
scene_201:
dw 383,3,cb_true,0,0,0,52428,36,3,scene_201_next,scene_201_reward,scene_201_loot,scene_201_buttons,0,0,0,0
scene_201_loot:
dw 4,84,1,5,52428,144,1,1,45875,92,1,3,39321,136,1,1,13107
button_321_cost equ scene_0_next
button_321_reward equ scene_0_next
button_321_next equ button_305_next
button_321:
dw 169,cb_true,button_321_cost,button_321_reward,cb_true,button_321_next,3
button_322_cost equ scene_0_next
button_322_reward equ scene_0_next
button_322_next equ button_2_next
button_322:
dw 7,cb_true,button_322_cost,button_322_reward,cb_true,button_322_next,3
scene_201_buttons:
dw 2,button_321,button_322
scene_202_next equ scene_0_next
scene_202_reward equ scene_0_next
scene_202:
dw 384,3,cb_true,0,0,0,52428,36,3,scene_202_next,scene_202_reward,scene_202_loot,scene_202_buttons,0,0,0,0
scene_202_loot equ scene_0_next
button_323_cost equ scene_0_next
button_323_reward equ scene_0_next
button_323_next equ button_290_next
button_323:
dw 169,cb_true,button_323_cost,button_323_reward,cb_true,button_323_next,3
button_324_cost equ scene_0_next
button_324_reward equ scene_0_next
button_324_next equ button_2_next
button_324:
dw 7,cb_true,button_324_cost,button_324_reward,cb_true,button_324_next,3
scene_202_buttons:
dw 2,button_323,button_324
scene_203_next equ scene_0_next
scene_203_reward equ scene_0_next
scene_203:
dw 3,375,cb_true,1,50,25,52428,72,376,scene_203_next,scene_203_reward,scene_203_loot,scene_203_buttons,0,0,0,0
scene_203_loot equ scene_194_loot
button_325_cost equ scene_0_next
button_325_reward equ scene_0_next
button_325_next:
dw 1,65535,scene_186
button_325:
dw 169,cb_true,button_325_cost,button_325_reward,cb_true,button_325_next,3
button_326_cost equ scene_0_next
button_326_reward equ scene_0_next
button_326_next equ button_2_next
button_326:
dw 7,cb_true,button_326_cost,button_326_reward,cb_true,button_326_next,3
scene_203_buttons:
dw 2,button_325,button_326
scene_204_next equ scene_0_next
scene_204_reward equ scene_0_next
scene_204:
dw 385,3,cb_true,0,0,0,52428,36,3,scene_204_next,scene_204_reward,scene_204_loot,scene_204_buttons,0,0,0,0
scene_204_loot equ scene_0_next
button_327_cost equ scene_0_next
button_327_reward equ scene_0_next
button_327_next equ button_325_next
button_327:
dw 169,cb_true,button_327_cost,button_327_reward,cb_true,button_327_next,3
button_328_cost equ scene_0_next
button_328_reward equ scene_0_next
button_328_next equ button_2_next
button_328:
dw 7,cb_true,button_328_cost,button_328_reward,cb_true,button_328_next,3
scene_204_buttons:
dw 2,button_327,button_328
scene_205_next equ scene_0_next
scene_205_reward equ scene_0_next
scene_205:
dw 386,3,cb_true,0,0,0,52428,36,3,scene_205_next,scene_205_reward,scene_205_loot,scene_205_buttons,0,0,0,0
scene_205_loot equ scene_0_next
button_329_cost equ scene_0_next
button_329_reward equ scene_0_next
button_329_next:
dw 1,65535,scene_187
button_329:
dw 387,cb_true,button_329_cost,button_329_reward,cb_true,button_329_next,3
scene_205_buttons:
dw 1,button_329
event_44:
dw 388,cb_true,scene_213
scene_206_next equ scene_0_next
scene_206_reward equ scene_0_next
scene_206:
dw 389,3,cb_true,0,0,0,52428,36,3,scene_206_next,scene_206_reward,scene_206_loot,scene_206_buttons,0,0,0,0
scene_206_loot equ scene_0_next
button_330_cost:
dw 1,92,1
button_330_reward equ scene_0_next
button_330_next:
dw 1,65535,scene_214
button_330:
dw 390,cb_true,button_330_cost,button_330_reward,cb_true,button_330_next,3
button_331_cost equ scene_0_next
button_331_reward equ scene_0_next
button_331_next:
dw 2,32768,scene_217,65535,scene_221
button_331:
dw 391,cb_true,button_331_cost,button_331_reward,cb_true,button_331_next,3
button_332_cost equ scene_0_next
button_332_reward equ scene_0_next
button_332_next equ button_2_next
button_332:
dw 7,cb_true,button_332_cost,button_332_reward,cb_true,button_332_next,3
scene_206_buttons:
dw 3,button_330,button_331,button_332
scene_207_next equ scene_0_next
scene_207_reward equ scene_0_next
scene_207:
dw 392,3,cb_true,0,0,0,52428,36,3,scene_207_next,scene_207_reward,scene_207_loot,scene_207_buttons,0,0,0,0
scene_207_loot equ scene_0_next
button_333_cost equ scene_0_next
button_333_reward equ scene_0_next
button_333_next:
dw 1,65535,scene_208
button_333:
dw 169,cb_true,button_333_cost,button_333_reward,cb_true,button_333_next,3
button_334_cost equ scene_0_next
button_334_reward equ scene_0_next
button_334_next equ button_2_next
button_334:
dw 7,cb_true,button_334_cost,button_334_reward,cb_true,button_334_next,3
scene_207_buttons:
dw 2,button_333,button_334
scene_208_next equ scene_0_next
scene_208_reward equ scene_0_next
scene_208:
dw 393,3,cb_true,0,0,0,52428,36,3,scene_208_next,scene_208_reward,scene_208_loot,scene_208_buttons,0,0,0,0
scene_208_loot:
dw 1,196,1,1,65535
button_335_cost equ scene_0_next
button_335_reward equ scene_0_next
button_335_next:
dw 2,32768,scene_225,65535,scene_229
button_335:
dw 169,cb_true,button_335_cost,button_335_reward,cb_true,button_335_next,3
button_336_cost equ scene_0_next
button_336_reward equ scene_0_next
button_336_next equ button_2_next
button_336:
dw 7,cb_true,button_336_cost,button_336_reward,cb_true,button_336_next,3
scene_208_buttons:
dw 2,button_335,button_336
scene_209_next equ scene_0_next
scene_209_reward equ scene_0_next
scene_209:
dw 394,3,cb_true,0,0,0,52428,36,3,scene_209_next,scene_209_reward,scene_209_loot,scene_209_buttons,0,0,0,0
scene_209_loot equ scene_0_next
button_337_cost equ button_289_cost
button_337_reward equ scene_0_next
button_337_next:
dw 1,65535,scene_210
button_337:
dw 363,cb_true,button_337_cost,button_337_reward,cb_69,button_337_next,3
button_338_cost equ scene_0_next
button_338_reward equ scene_0_next
button_338_next equ button_337_next
button_338:
dw 169,cb_true,button_338_cost,button_338_reward,cb_true,button_338_next,3
button_339_cost equ scene_0_next
button_339_reward equ scene_0_next
button_339_next equ button_2_next
button_339:
dw 7,cb_true,button_339_cost,button_339_reward,cb_true,button_339_next,3
scene_209_buttons:
dw 3,button_337,button_338,button_339
scene_210_next equ scene_0_next
scene_210_reward equ scene_0_next
scene_210:
dw 395,3,cb_true,0,0,0,52428,36,3,scene_210_next,scene_210_reward,scene_210_loot,scene_210_buttons,0,0,0,0
scene_210_loot equ scene_0_next
button_340_cost equ scene_0_next
button_340_reward equ scene_0_next
button_340_next:
dw 1,65535,scene_211
button_340:
dw 396,cb_true,button_340_cost,button_340_reward,cb_true,button_340_next,3
scene_210_buttons:
dw 1,button_340
scene_211_next equ scene_0_next
scene_211_reward equ scene_0_next
scene_211:
dw 3,397,cb_true,1,250,10,52428,54,398,scene_211_next,scene_211_reward,scene_211_loot,scene_211_buttons,13,2,0,0
scene_211_loot:
dw 2,100,1,3,65535,192,1,1,65535
button_341_cost equ scene_0_next
button_341_reward equ scene_0_next
button_341_next:
dw 1,65535,scene_212
button_341:
dw 169,cb_true,button_341_cost,button_341_reward,cb_true,button_341_next,3
scene_211_buttons:
dw 1,button_341
scene_212_next equ scene_0_next
scene_212_reward equ scene_0_next
scene_212:
dw 399,3,cb_71,0,0,0,52428,36,3,scene_212_next,scene_212_reward,scene_212_loot,scene_212_buttons,0,0,0,0
scene_212_loot equ scene_0_next
button_342_cost equ scene_0_next
button_342_reward equ scene_0_next
button_342_next equ button_2_next
button_342:
dw 7,cb_true,button_342_cost,button_342_reward,cb_true,button_342_next,3
scene_212_buttons:
dw 1,button_342
scene_213_next equ scene_0_next
scene_213_reward equ scene_0_next
scene_213:
dw 400,3,cb_true,0,0,0,52428,36,3,scene_213_next,scene_213_reward,scene_213_loot,scene_213_buttons,0,0,0,0
scene_213_loot equ scene_0_next
button_343_cost equ scene_0_next
button_343_reward equ scene_0_next
button_343_next:
dw 1,65535,scene_206
button_343:
dw 169,cb_true,button_343_cost,button_343_reward,cb_true,button_343_next,3
button_344_cost equ scene_0_next
button_344_reward equ scene_0_next
button_344_next equ button_2_next
button_344:
dw 7,cb_true,button_344_cost,button_344_reward,cb_true,button_344_next,3
scene_213_buttons:
dw 2,button_343,button_344
scene_214_next equ scene_0_next
scene_214_reward equ scene_0_next
scene_214:
dw 401,3,cb_true,0,0,0,52428,36,3,scene_214_next,scene_214_reward,scene_214_loot,scene_214_buttons,0,0,0,0
scene_214_loot:
dw 5,108,2,5,65535,144,2,5,65535,84,5,20,65535,92,1,5,52428,136,1,1,13107
button_345_cost equ scene_0_next
button_345_reward equ scene_0_next
button_345_next:
dw 1,65535,scene_215
button_345:
dw 169,cb_true,button_345_cost,button_345_reward,cb_true,button_345_next,3
button_346_cost equ scene_0_next
button_346_reward equ scene_0_next
button_346_next equ button_2_next
button_346:
dw 7,cb_true,button_346_cost,button_346_reward,cb_true,button_346_next,3
scene_214_buttons:
dw 2,button_345,button_346
scene_215_next equ scene_0_next
scene_215_reward equ scene_0_next
scene_215:
dw 3,375,cb_true,1,50,25,52428,72,376,scene_215_next,scene_215_reward,scene_215_loot,scene_215_buttons,0,0,0,0
scene_215_loot equ scene_194_loot
button_347_cost equ scene_0_next
button_347_reward equ scene_0_next
button_347_next:
dw 1,65535,scene_216
button_347:
dw 169,cb_true,button_347_cost,button_347_reward,cb_true,button_347_next,3
button_348_cost equ scene_0_next
button_348_reward equ scene_0_next
button_348_next equ button_2_next
button_348:
dw 7,cb_true,button_348_cost,button_348_reward,cb_true,button_348_next,3
scene_215_buttons:
dw 2,button_347,button_348
scene_216_next equ scene_0_next
scene_216_reward equ scene_0_next
scene_216:
dw 402,3,cb_true,0,0,0,52428,36,3,scene_216_next,scene_216_reward,scene_216_loot,scene_216_buttons,0,0,0,0
scene_216_loot equ scene_0_next
button_349_cost equ scene_0_next
button_349_reward equ scene_0_next
button_349_next:
dw 1,65535,scene_207
button_349:
dw 169,cb_true,button_349_cost,button_349_reward,cb_true,button_349_next,3
button_350_cost equ scene_0_next
button_350_reward equ scene_0_next
button_350_next equ button_2_next
button_350:
dw 7,cb_true,button_350_cost,button_350_reward,cb_true,button_350_next,3
scene_216_buttons:
dw 2,button_349,button_350
scene_217_next equ scene_0_next
scene_217_reward equ scene_0_next
scene_217:
dw 3,375,cb_true,1,50,25,52428,72,376,scene_217_next,scene_217_reward,scene_217_loot,scene_217_buttons,0,0,0,0
scene_217_loot equ scene_194_loot
button_351_cost equ scene_0_next
button_351_reward equ scene_0_next
button_351_next:
dw 2,32768,scene_218,65535,scene_219
button_351:
dw 169,cb_true,button_351_cost,button_351_reward,cb_true,button_351_next,3
button_352_cost equ scene_0_next
button_352_reward equ scene_0_next
button_352_next equ button_2_next
button_352:
dw 7,cb_true,button_352_cost,button_352_reward,cb_true,button_352_next,3
scene_217_buttons:
dw 2,button_351,button_352
scene_218_next equ scene_0_next
scene_218_reward equ scene_0_next
scene_218:
dw 3,403,cb_true,1,70,8,52428,18,404,scene_218_next,scene_218_reward,scene_218_loot,scene_218_buttons,0,0,0,0
scene_218_loot:
dw 1,100,2,4,13107
button_353_cost equ scene_0_next
button_353_reward equ scene_0_next
button_353_next:
dw 1,65535,scene_220
button_353:
dw 169,cb_true,button_353_cost,button_353_reward,cb_true,button_353_next,3
button_354_cost equ scene_0_next
button_354_reward equ scene_0_next
button_354_next equ button_2_next
button_354:
dw 7,cb_true,button_354_cost,button_354_reward,cb_true,button_354_next,3
scene_218_buttons:
dw 2,button_353,button_354
scene_219_next equ scene_0_next
scene_219_reward equ scene_0_next
scene_219:
dw 405,3,cb_true,0,0,0,52428,36,3,scene_219_next,scene_219_reward,scene_219_loot,scene_219_buttons,0,0,0,0
scene_219_loot equ scene_0_next
button_355_cost equ scene_0_next
button_355_reward equ scene_0_next
button_355_next equ button_353_next
button_355:
dw 169,cb_true,button_355_cost,button_355_reward,cb_true,button_355_next,3
button_356_cost equ scene_0_next
button_356_reward equ scene_0_next
button_356_next equ button_2_next
button_356:
dw 7,cb_true,button_356_cost,button_356_reward,cb_true,button_356_next,3
scene_219_buttons:
dw 2,button_355,button_356
scene_220_next equ scene_0_next
scene_220_reward equ scene_0_next
scene_220:
dw 406,3,cb_true,0,0,0,52428,36,3,scene_220_next,scene_220_reward,scene_220_loot,scene_220_buttons,0,0,0,0
scene_220_loot:
dw 2,84,1,5,65535,108,1,1,13107
button_357_cost equ scene_0_next
button_357_reward equ scene_0_next
button_357_next equ button_349_next
button_357:
dw 169,cb_true,button_357_cost,button_357_reward,cb_true,button_357_next,3
button_358_cost equ scene_0_next
button_358_reward equ scene_0_next
button_358_next equ button_2_next
button_358:
dw 7,cb_true,button_358_cost,button_358_reward,cb_true,button_358_next,3
scene_220_buttons:
dw 2,button_357,button_358
scene_221_next equ scene_0_next
scene_221_reward equ scene_0_next
scene_221:
dw 407,3,cb_true,0,0,0,52428,36,3,scene_221_next,scene_221_reward,scene_221_loot,scene_221_buttons,0,0,0,0
scene_221_loot equ scene_152_loot
button_359_cost equ scene_0_next
button_359_reward equ scene_0_next
button_359_next:
dw 2,32768,scene_222,65535,scene_223
button_359:
dw 169,cb_true,button_359_cost,button_359_reward,cb_true,button_359_next,3
button_360_cost equ scene_0_next
button_360_reward equ scene_0_next
button_360_next equ button_2_next
button_360:
dw 7,cb_true,button_360_cost,button_360_reward,cb_true,button_360_next,3
scene_221_buttons:
dw 2,button_359,button_360
scene_222_next equ scene_0_next
scene_222_reward equ scene_0_next
scene_222:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_222_next,scene_222_reward,scene_222_loot,scene_222_buttons,0,0,0,0
scene_222_loot equ scene_193_loot
button_361_cost equ scene_0_next
button_361_reward equ scene_0_next
button_361_next:
dw 1,65535,scene_224
button_361:
dw 169,cb_true,button_361_cost,button_361_reward,cb_true,button_361_next,3
button_362_cost equ scene_0_next
button_362_reward equ scene_0_next
button_362_next equ button_2_next
button_362:
dw 7,cb_true,button_362_cost,button_362_reward,cb_true,button_362_next,3
scene_222_buttons:
dw 2,button_361,button_362
scene_223_next equ scene_0_next
scene_223_reward equ scene_0_next
scene_223:
dw 408,3,cb_true,0,0,0,52428,36,3,scene_223_next,scene_223_reward,scene_223_loot,scene_223_buttons,0,0,0,0
scene_223_loot equ scene_0_next
button_363_cost equ scene_0_next
button_363_reward equ scene_0_next
button_363_next equ button_361_next
button_363:
dw 169,cb_true,button_363_cost,button_363_reward,cb_true,button_363_next,3
button_364_cost equ scene_0_next
button_364_reward equ scene_0_next
button_364_next equ button_2_next
button_364:
dw 7,cb_true,button_364_cost,button_364_reward,cb_true,button_364_next,3
scene_223_buttons:
dw 2,button_363,button_364
scene_224_next equ scene_0_next
scene_224_reward equ scene_0_next
scene_224:
dw 3,403,cb_true,1,70,8,52428,18,404,scene_224_next,scene_224_reward,scene_224_loot,scene_224_buttons,0,0,0,0
scene_224_loot equ scene_218_loot
button_365_cost equ scene_0_next
button_365_reward equ scene_0_next
button_365_next equ button_349_next
button_365:
dw 169,cb_true,button_365_cost,button_365_reward,cb_true,button_365_next,3
button_366_cost equ scene_0_next
button_366_reward equ scene_0_next
button_366_next equ button_2_next
button_366:
dw 7,cb_true,button_366_cost,button_366_reward,cb_true,button_366_next,3
scene_224_buttons:
dw 2,button_365,button_366
scene_225_next equ scene_0_next
scene_225_reward equ scene_0_next
scene_225:
dw 409,3,cb_true,0,0,0,52428,36,3,scene_225_next,scene_225_reward,scene_225_loot,scene_225_buttons,0,0,0,0
scene_225_loot equ scene_0_next
button_367_cost equ scene_0_next
button_367_reward equ scene_0_next
button_367_next:
dw 1,65535,scene_226
button_367:
dw 410,cb_true,button_367_cost,button_367_reward,cb_72,button_367_next,3
button_368_cost equ scene_0_next
button_368_reward equ scene_0_next
button_368_next:
dw 1,65535,scene_227
button_368:
dw 169,cb_true,button_368_cost,button_368_reward,cb_true,button_368_next,3
button_369_cost equ scene_0_next
button_369_reward equ scene_0_next
button_369_next equ button_2_next
button_369:
dw 7,cb_true,button_369_cost,button_369_reward,cb_true,button_369_next,3
scene_225_buttons:
dw 3,button_367,button_368,button_369
scene_226_next equ scene_0_next
scene_226_reward equ scene_0_next
scene_226:
dw 3,411,cb_true,1,60,10,52428,36,374,scene_226_next,scene_226_reward,scene_226_loot,scene_226_buttons,0,0,0,0
scene_226_loot equ scene_193_loot
button_370_cost equ scene_0_next
button_370_reward equ scene_0_next
button_370_next:
dw 1,65535,scene_228
button_370:
dw 169,cb_true,button_370_cost,button_370_reward,cb_true,button_370_next,3
button_371_cost equ scene_0_next
button_371_reward equ scene_0_next
button_371_next equ button_2_next
button_371:
dw 7,cb_true,button_371_cost,button_371_reward,cb_true,button_371_next,3
scene_226_buttons:
dw 2,button_370,button_371
scene_227_next equ scene_0_next
scene_227_reward equ scene_0_next
scene_227:
dw 412,3,cb_true,0,0,0,52428,36,3,scene_227_next,scene_227_reward,scene_227_loot,scene_227_buttons,0,0,0,0
scene_227_loot equ scene_0_next
button_372_cost equ scene_0_next
button_372_reward equ scene_0_next
button_372_next equ button_370_next
button_372:
dw 169,cb_true,button_372_cost,button_372_reward,cb_true,button_372_next,3
button_373_cost equ scene_0_next
button_373_reward equ scene_0_next
button_373_next equ button_2_next
button_373:
dw 7,cb_true,button_373_cost,button_373_reward,cb_true,button_373_next,3
scene_227_buttons:
dw 2,button_372,button_373
scene_228_next equ scene_0_next
scene_228_reward equ scene_0_next
scene_228:
dw 3,413,cb_true,1,60,10,52428,36,374,scene_228_next,scene_228_reward,scene_228_loot,scene_228_buttons,0,0,0,0
scene_228_loot equ scene_193_loot
button_374_cost equ scene_0_next
button_374_reward equ scene_0_next
button_374_next:
dw 1,65535,scene_209
button_374:
dw 169,cb_true,button_374_cost,button_374_reward,cb_true,button_374_next,3
button_375_cost equ scene_0_next
button_375_reward equ scene_0_next
button_375_next equ button_2_next
button_375:
dw 7,cb_true,button_375_cost,button_375_reward,cb_true,button_375_next,3
scene_228_buttons:
dw 2,button_374,button_375
scene_229_next equ scene_0_next
scene_229_reward equ scene_0_next
scene_229:
dw 414,3,cb_true,0,0,0,52428,36,3,scene_229_next,scene_229_reward,scene_229_loot,scene_229_buttons,0,0,0,0
scene_229_loot equ scene_0_next
button_376_cost equ scene_0_next
button_376_reward equ scene_0_next
button_376_next:
dw 2,32768,scene_230,65535,scene_231
button_376:
dw 169,cb_true,button_376_cost,button_376_reward,cb_true,button_376_next,3
button_377_cost equ scene_0_next
button_377_reward equ scene_0_next
button_377_next equ button_2_next
button_377:
dw 7,cb_true,button_377_cost,button_377_reward,cb_true,button_377_next,3
scene_229_buttons:
dw 2,button_376,button_377
scene_230_next equ scene_0_next
scene_230_reward equ scene_0_next
scene_230:
dw 415,3,cb_true,0,0,0,52428,36,3,scene_230_next,scene_230_reward,scene_230_loot,scene_230_buttons,0,0,0,0
scene_230_loot equ scene_0_next
button_378_cost equ scene_0_next
button_378_reward equ scene_0_next
button_378_next:
dw 1,65535,scene_232
button_378:
dw 169,cb_true,button_378_cost,button_378_reward,cb_true,button_378_next,3
button_379_cost equ scene_0_next
button_379_reward equ scene_0_next
button_379_next equ button_2_next
button_379:
dw 7,cb_true,button_379_cost,button_379_reward,cb_true,button_379_next,3
scene_230_buttons:
dw 2,button_378,button_379
scene_231_next equ scene_0_next
scene_231_reward equ scene_0_next
scene_231:
dw 416,3,cb_true,0,0,0,52428,36,3,scene_231_next,scene_231_reward,scene_231_loot,scene_231_buttons,0,0,0,0
scene_231_loot:
dw 2,144,2,2,65535,84,5,10,65535
button_380_cost equ scene_0_next
button_380_reward equ scene_0_next
button_380_next equ button_378_next
button_380:
dw 169,cb_true,button_380_cost,button_380_reward,cb_true,button_380_next,3
button_381_cost equ scene_0_next
button_381_reward equ scene_0_next
button_381_next equ button_2_next
button_381:
dw 7,cb_true,button_381_cost,button_381_reward,cb_true,button_381_next,3
scene_231_buttons:
dw 2,button_380,button_381
scene_232_next equ scene_0_next
scene_232_reward equ scene_0_next
scene_232:
dw 3,403,cb_true,1,70,8,52428,18,404,scene_232_next,scene_232_reward,scene_232_loot,scene_232_buttons,0,0,0,0
scene_232_loot equ scene_218_loot
button_382_cost equ scene_0_next
button_382_reward equ scene_0_next
button_382_next equ button_374_next
button_382:
dw 169,cb_true,button_382_cost,button_382_reward,cb_true,button_382_next,3
button_383_cost equ scene_0_next
button_383_reward equ scene_0_next
button_383_next equ button_2_next
button_383:
dw 7,cb_true,button_383_cost,button_383_reward,cb_true,button_383_next,3
scene_232_buttons:
dw 2,button_382,button_383
event_45:
dw 417,cb_true,scene_242
scene_233_next equ scene_0_next
scene_233_reward equ scene_0_next
scene_233:
dw 3,375,cb_true,1,50,25,52428,72,376,scene_233_next,scene_233_reward,scene_233_loot,scene_233_buttons,0,0,0,0
scene_233_loot equ scene_194_loot
button_384_cost equ scene_0_next
button_384_reward equ scene_0_next
button_384_next:
dw 1,65535,scene_234
button_384:
dw 169,cb_true,button_384_cost,button_384_reward,cb_true,button_384_next,3
button_385_cost equ scene_0_next
button_385_reward equ scene_0_next
button_385_next equ button_2_next
button_385:
dw 7,cb_true,button_385_cost,button_385_reward,cb_true,button_385_next,3
scene_233_buttons:
dw 2,button_384,button_385
scene_234_next equ scene_0_next
scene_234_reward equ scene_0_next
scene_234:
dw 418,3,cb_true,0,0,0,52428,36,3,scene_234_next,scene_234_reward,scene_234_loot,scene_234_buttons,0,0,0,0
scene_234_loot equ scene_0_next
button_386_cost equ scene_0_next
button_386_reward equ scene_0_next
button_386_next:
dw 2,32768,scene_243,65535,scene_244
button_386:
dw 169,cb_true,button_386_cost,button_386_reward,cb_true,button_386_next,3
button_387_cost equ scene_0_next
button_387_reward equ scene_0_next
button_387_next equ button_2_next
button_387:
dw 7,cb_true,button_387_cost,button_387_reward,cb_true,button_387_next,3
scene_234_buttons:
dw 2,button_386,button_387
scene_235_next equ scene_0_next
scene_235_reward equ scene_0_next
scene_235:
dw 419,3,cb_true,0,0,0,52428,36,3,scene_235_next,scene_235_reward,scene_235_loot,scene_235_buttons,0,0,0,0
scene_235_loot equ scene_0_next
button_388_cost equ scene_0_next
button_388_reward equ scene_0_next
button_388_next:
dw 2,32768,scene_245,65535,scene_249
button_388:
dw 169,cb_true,button_388_cost,button_388_reward,cb_true,button_388_next,3
button_389_cost equ scene_0_next
button_389_reward equ scene_0_next
button_389_next equ button_2_next
button_389:
dw 7,cb_true,button_389_cost,button_389_reward,cb_true,button_389_next,3
scene_235_buttons:
dw 2,button_388,button_389
scene_236_next equ scene_0_next
scene_236_reward equ scene_0_next
scene_236:
dw 3,420,cb_true,1,100,10,45875,36,421,scene_236_next,scene_236_reward,scene_236_loot,scene_236_buttons,0,0,0,30
scene_236_loot:
dw 1,204,1,1,65535
button_390_cost equ scene_0_next
button_390_reward equ scene_0_next
button_390_next:
dw 1,65535,scene_237
button_390:
dw 169,cb_true,button_390_cost,button_390_reward,cb_true,button_390_next,3
button_391_cost equ scene_0_next
button_391_reward equ scene_0_next
button_391_next equ button_2_next
button_391:
dw 7,cb_true,button_391_cost,button_391_reward,cb_true,button_391_next,3
scene_236_buttons:
dw 2,button_390,button_391
scene_237_next equ scene_0_next
scene_237_reward equ scene_0_next
scene_237:
dw 422,3,cb_true,0,0,0,52428,36,3,scene_237_next,scene_237_reward,scene_237_loot,scene_237_buttons,0,0,0,0
scene_237_loot equ scene_0_next
button_392_cost equ scene_0_next
button_392_reward equ scene_0_next
button_392_next:
dw 2,32768,scene_254,65535,scene_255
button_392:
dw 169,cb_true,button_392_cost,button_392_reward,cb_true,button_392_next,3
button_393_cost equ scene_0_next
button_393_reward equ scene_0_next
button_393_next equ button_2_next
button_393:
dw 7,cb_true,button_393_cost,button_393_reward,cb_true,button_393_next,3
scene_237_buttons:
dw 2,button_392,button_393
scene_238_next equ scene_0_next
scene_238_reward equ scene_0_next
scene_238:
dw 3,423,cb_true,1,80,15,52428,54,424,scene_238_next,scene_238_reward,scene_238_loot,scene_238_buttons,0,0,40,0
scene_238_loot:
dw 2,100,1,2,65535,128,1,4,13107
button_394_cost equ scene_0_next
button_394_reward equ scene_0_next
button_394_next:
dw 2,32768,scene_256,65535,scene_260
button_394:
dw 169,cb_true,button_394_cost,button_394_reward,cb_true,button_394_next,3
button_395_cost equ scene_0_next
button_395_reward equ scene_0_next
button_395_next equ button_2_next
button_395:
dw 7,cb_true,button_395_cost,button_395_reward,cb_true,button_395_next,3
scene_238_buttons:
dw 2,button_394,button_395
scene_239_next equ scene_0_next
scene_239_reward equ scene_0_next
scene_239:
dw 425,3,cb_true,0,0,0,52428,36,3,scene_239_next,scene_239_reward,scene_239_loot,scene_239_buttons,0,0,0,0
scene_239_loot equ scene_0_next
button_396_cost equ scene_0_next
button_396_reward equ scene_0_next
button_396_next:
dw 1,65535,scene_240
button_396:
dw 169,cb_true,button_396_cost,button_396_reward,cb_true,button_396_next,3
button_397_cost equ scene_0_next
button_397_reward equ scene_0_next
button_397_next equ button_2_next
button_397:
dw 7,cb_true,button_397_cost,button_397_reward,cb_true,button_397_next,3
scene_239_buttons:
dw 2,button_396,button_397
scene_240_next equ scene_0_next
scene_240_reward equ scene_0_next
scene_240:
dw 3,426,cb_true,1,200,5,52428,36,427,scene_240_next,scene_240_reward,scene_240_loot,scene_240_buttons,16,3,0,0
scene_240_loot:
dw 1,200,1,1,65535
button_398_cost equ scene_0_next
button_398_reward equ scene_0_next
button_398_next:
dw 1,65535,scene_241
button_398:
dw 169,cb_true,button_398_cost,button_398_reward,cb_true,button_398_next,3
scene_240_buttons:
dw 1,button_398
scene_241_next equ scene_0_next
scene_241_reward equ scene_0_next
scene_241:
dw 428,3,cb_73,0,0,0,52428,36,3,scene_241_next,scene_241_reward,scene_241_loot,scene_241_buttons,0,0,0,0
scene_241_loot equ scene_0_next
button_399_cost equ scene_0_next
button_399_reward equ scene_0_next
button_399_next equ button_2_next
button_399:
dw 7,cb_true,button_399_cost,button_399_reward,cb_true,button_399_next,3
scene_241_buttons:
dw 1,button_399
scene_242_next equ scene_0_next
scene_242_reward equ scene_0_next
scene_242:
dw 429,3,cb_true,0,0,0,52428,36,3,scene_242_next,scene_242_reward,scene_242_loot,scene_242_buttons,0,0,0,0
scene_242_loot equ scene_0_next
button_400_cost equ scene_0_next
button_400_reward equ scene_0_next
button_400_next:
dw 1,65535,scene_233
button_400:
dw 169,cb_true,button_400_cost,button_400_reward,cb_true,button_400_next,3
button_401_cost equ scene_0_next
button_401_reward equ scene_0_next
button_401_next equ button_2_next
button_401:
dw 7,cb_true,button_401_cost,button_401_reward,cb_true,button_401_next,3
scene_242_buttons:
dw 2,button_400,button_401
scene_243_next equ scene_0_next
scene_243_reward equ scene_0_next
scene_243:
dw 3,403,cb_true,1,70,8,52428,18,404,scene_243_next,scene_243_reward,scene_243_loot,scene_243_buttons,0,0,0,0
scene_243_loot equ scene_218_loot
button_402_cost equ scene_0_next
button_402_reward equ scene_0_next
button_402_next:
dw 1,65535,scene_235
button_402:
dw 169,cb_true,button_402_cost,button_402_reward,cb_true,button_402_next,3
button_403_cost equ scene_0_next
button_403_reward equ scene_0_next
button_403_next equ button_2_next
button_403:
dw 7,cb_true,button_403_cost,button_403_reward,cb_true,button_403_next,3
scene_243_buttons:
dw 2,button_402,button_403
scene_244_next equ scene_0_next
scene_244_reward equ scene_0_next
scene_244:
dw 430,3,cb_true,0,0,0,52428,36,3,scene_244_next,scene_244_reward,scene_244_loot,scene_244_buttons,0,0,0,0
scene_244_loot equ scene_0_next
button_404_cost equ scene_0_next
button_404_reward equ scene_0_next
button_404_next equ button_402_next
button_404:
dw 169,cb_true,button_404_cost,button_404_reward,cb_true,button_404_next,3
button_405_cost equ scene_0_next
button_405_reward equ scene_0_next
button_405_next equ button_2_next
button_405:
dw 7,cb_true,button_405_cost,button_405_reward,cb_true,button_405_next,3
scene_244_buttons:
dw 2,button_404,button_405
scene_245_next equ scene_0_next
scene_245_reward equ scene_0_next
scene_245:
dw 3,423,cb_true,1,80,15,52428,54,424,scene_245_next,scene_245_reward,scene_245_loot,scene_245_buttons,0,0,40,0
scene_245_loot equ scene_238_loot
button_406_cost equ scene_0_next
button_406_reward equ scene_0_next
button_406_next:
dw 2,32768,scene_246,65535,scene_247
button_406:
dw 169,cb_true,button_406_cost,button_406_reward,cb_true,button_406_next,3
button_407_cost equ scene_0_next
button_407_reward equ scene_0_next
button_407_next equ button_2_next
button_407:
dw 7,cb_true,button_407_cost,button_407_reward,cb_true,button_407_next,3
scene_245_buttons:
dw 2,button_406,button_407
scene_246_next equ scene_0_next
scene_246_reward equ scene_0_next
scene_246:
dw 3,431,cb_true,1,80,15,52428,54,424,scene_246_next,scene_246_reward,scene_246_loot,scene_246_buttons,0,0,40,0
scene_246_loot equ scene_238_loot
button_408_cost equ scene_0_next
button_408_reward equ scene_0_next
button_408_next:
dw 1,65535,scene_248
button_408:
dw 169,cb_true,button_408_cost,button_408_reward,cb_true,button_408_next,3
button_409_cost equ scene_0_next
button_409_reward equ scene_0_next
button_409_next equ button_2_next
button_409:
dw 7,cb_true,button_409_cost,button_409_reward,cb_true,button_409_next,3
scene_246_buttons:
dw 2,button_408,button_409
scene_247_next equ scene_0_next
scene_247_reward equ scene_0_next
scene_247:
dw 432,3,cb_true,0,0,0,52428,36,3,scene_247_next,scene_247_reward,scene_247_loot,scene_247_buttons,0,0,0,0
scene_247_loot equ scene_0_next
button_410_cost equ scene_0_next
button_410_reward equ scene_0_next
button_410_next equ button_408_next
button_410:
dw 169,cb_true,button_410_cost,button_410_reward,cb_true,button_410_next,3
button_411_cost equ scene_0_next
button_411_reward equ scene_0_next
button_411_next equ button_2_next
button_411:
dw 7,cb_true,button_411_cost,button_411_reward,cb_true,button_411_next,3
scene_247_buttons:
dw 2,button_410,button_411
scene_248_next equ scene_0_next
scene_248_reward equ scene_0_next
scene_248:
dw 433,3,cb_true,0,0,0,52428,36,3,scene_248_next,scene_248_reward,scene_248_loot,scene_248_buttons,0,0,0,0
scene_248_loot:
dw 2,144,1,1,65535,84,3,10,65535
button_412_cost equ scene_0_next
button_412_reward equ scene_0_next
button_412_next:
dw 1,65535,scene_236
button_412:
dw 169,cb_true,button_412_cost,button_412_reward,cb_true,button_412_next,3
button_413_cost equ scene_0_next
button_413_reward equ scene_0_next
button_413_next equ button_2_next
button_413:
dw 7,cb_true,button_413_cost,button_413_reward,cb_true,button_413_next,3
scene_248_buttons:
dw 2,button_412,button_413
scene_249_next equ scene_0_next
scene_249_reward equ scene_0_next
scene_249:
dw 434,3,cb_true,0,0,0,52428,36,3,scene_249_next,scene_249_reward,scene_249_loot,scene_249_buttons,0,0,0,0
scene_249_loot equ scene_0_next
button_414_cost equ scene_0_next
button_414_reward equ scene_0_next
button_414_next:
dw 1,65535,scene_250
button_414:
dw 435,cb_true,button_414_cost,button_414_reward,cb_true,button_414_next,3
button_415_cost equ scene_0_next
button_415_reward equ scene_0_next
button_415_next:
dw 1,65535,scene_252
button_415:
dw 169,cb_true,button_415_cost,button_415_reward,cb_true,button_415_next,3
button_416_cost equ scene_0_next
button_416_reward equ scene_0_next
button_416_next equ button_2_next
button_416:
dw 7,cb_true,button_416_cost,button_416_reward,cb_true,button_416_next,3
scene_249_buttons:
dw 3,button_414,button_415,button_416
scene_250_next equ scene_0_next
scene_250_reward equ scene_0_next
scene_250:
dw 436,3,cb_true,0,0,0,52428,36,3,scene_250_next,scene_250_reward,scene_250_loot,scene_250_buttons,0,0,0,0
scene_250_loot:
dw 2,84,5,10,65535,128,1,3,65535
button_417_cost equ scene_0_next
button_417_reward equ scene_0_next
button_417_next:
dw 1,65535,scene_251
button_417:
dw 169,cb_true,button_417_cost,button_417_reward,cb_true,button_417_next,3
button_418_cost equ scene_0_next
button_418_reward equ scene_0_next
button_418_next equ button_2_next
button_418:
dw 7,cb_true,button_418_cost,button_418_reward,cb_true,button_418_next,3
scene_250_buttons:
dw 2,button_417,button_418
scene_251_next equ scene_0_next
scene_251_reward equ scene_0_next
scene_251:
dw 3,437,cb_true,1,80,15,52428,54,424,scene_251_next,scene_251_reward,scene_251_loot,scene_251_buttons,0,0,40,0
scene_251_loot equ scene_238_loot
button_419_cost equ scene_0_next
button_419_reward equ scene_0_next
button_419_next:
dw 1,65535,scene_253
button_419:
dw 169,cb_true,button_419_cost,button_419_reward,cb_true,button_419_next,3
button_420_cost equ scene_0_next
button_420_reward equ scene_0_next
button_420_next equ button_2_next
button_420:
dw 7,cb_true,button_420_cost,button_420_reward,cb_true,button_420_next,3
scene_251_buttons:
dw 2,button_419,button_420
scene_252_next equ scene_0_next
scene_252_reward equ scene_0_next
scene_252:
dw 438,3,cb_true,0,0,0,52428,36,3,scene_252_next,scene_252_reward,scene_252_loot,scene_252_buttons,0,0,0,0
scene_252_loot equ scene_0_next
button_421_cost equ scene_0_next
button_421_reward equ scene_0_next
button_421_next equ button_419_next
button_421:
dw 169,cb_true,button_421_cost,button_421_reward,cb_true,button_421_next,3
button_422_cost equ scene_0_next
button_422_reward equ scene_0_next
button_422_next equ button_2_next
button_422:
dw 7,cb_true,button_422_cost,button_422_reward,cb_true,button_422_next,3
scene_252_buttons:
dw 2,button_421,button_422
scene_253_next equ scene_0_next
scene_253_reward equ scene_0_next
scene_253:
dw 3,403,cb_true,1,70,8,52428,18,404,scene_253_next,scene_253_reward,scene_253_loot,scene_253_buttons,0,0,0,0
scene_253_loot equ scene_218_loot
button_423_cost equ scene_0_next
button_423_reward equ scene_0_next
button_423_next equ button_412_next
button_423:
dw 169,cb_true,button_423_cost,button_423_reward,cb_true,button_423_next,3
button_424_cost equ scene_0_next
button_424_reward equ scene_0_next
button_424_next equ button_2_next
button_424:
dw 7,cb_true,button_424_cost,button_424_reward,cb_true,button_424_next,3
scene_253_buttons:
dw 2,button_423,button_424
scene_254_next equ scene_0_next
scene_254_reward equ scene_0_next
scene_254:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_254_next,scene_254_reward,scene_254_loot,scene_254_buttons,0,0,0,0
scene_254_loot equ scene_193_loot
button_425_cost equ scene_0_next
button_425_reward equ scene_0_next
button_425_next:
dw 1,65535,scene_238
button_425:
dw 169,cb_true,button_425_cost,button_425_reward,cb_true,button_425_next,3
button_426_cost equ scene_0_next
button_426_reward equ scene_0_next
button_426_next equ button_2_next
button_426:
dw 7,cb_true,button_426_cost,button_426_reward,cb_true,button_426_next,3
scene_254_buttons:
dw 2,button_425,button_426
scene_255_next equ scene_0_next
scene_255_reward equ scene_0_next
scene_255:
dw 439,3,cb_true,0,0,0,52428,36,3,scene_255_next,scene_255_reward,scene_255_loot,scene_255_buttons,0,0,0,0
scene_255_loot equ scene_0_next
button_427_cost equ scene_0_next
button_427_reward equ scene_0_next
button_427_next equ button_425_next
button_427:
dw 169,cb_true,button_427_cost,button_427_reward,cb_true,button_427_next,3
button_428_cost equ scene_0_next
button_428_reward equ scene_0_next
button_428_next equ button_2_next
button_428:
dw 7,cb_true,button_428_cost,button_428_reward,cb_true,button_428_next,3
scene_255_buttons:
dw 2,button_427,button_428
scene_256_next equ scene_0_next
scene_256_reward equ scene_0_next
scene_256:
dw 440,3,cb_true,0,0,0,52428,36,3,scene_256_next,scene_256_reward,scene_256_loot,scene_256_buttons,0,0,0,0
scene_256_loot equ scene_55_loot
button_429_cost equ scene_0_next
button_429_reward equ scene_0_next
button_429_next:
dw 2,32768,scene_257,65535,scene_258
button_429:
dw 169,cb_true,button_429_cost,button_429_reward,cb_true,button_429_next,3
button_430_cost equ scene_0_next
button_430_reward equ scene_0_next
button_430_next equ button_2_next
button_430:
dw 7,cb_true,button_430_cost,button_430_reward,cb_true,button_430_next,3
scene_256_buttons:
dw 2,button_429,button_430
scene_257_next equ scene_0_next
scene_257_reward equ scene_0_next
scene_257:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_257_next,scene_257_reward,scene_257_loot,scene_257_buttons,0,0,0,0
scene_257_loot equ scene_193_loot
button_431_cost equ scene_0_next
button_431_reward equ scene_0_next
button_431_next:
dw 1,65535,scene_259
button_431:
dw 169,cb_true,button_431_cost,button_431_reward,cb_true,button_431_next,3
button_432_cost equ scene_0_next
button_432_reward equ scene_0_next
button_432_next equ button_2_next
button_432:
dw 7,cb_true,button_432_cost,button_432_reward,cb_true,button_432_next,3
scene_257_buttons:
dw 2,button_431,button_432
scene_258_next equ scene_0_next
scene_258_reward equ scene_0_next
scene_258:
dw 441,3,cb_true,0,0,0,52428,36,3,scene_258_next,scene_258_reward,scene_258_loot,scene_258_buttons,0,0,0,0
scene_258_loot equ scene_0_next
button_433_cost equ scene_0_next
button_433_reward equ scene_0_next
button_433_next equ button_431_next
button_433:
dw 169,cb_true,button_433_cost,button_433_reward,cb_true,button_433_next,3
button_434_cost equ scene_0_next
button_434_reward equ scene_0_next
button_434_next equ button_2_next
button_434:
dw 7,cb_true,button_434_cost,button_434_reward,cb_true,button_434_next,3
scene_258_buttons:
dw 2,button_433,button_434
scene_259_next equ scene_0_next
scene_259_reward equ scene_0_next
scene_259:
dw 3,423,cb_true,1,80,15,52428,54,424,scene_259_next,scene_259_reward,scene_259_loot,scene_259_buttons,0,0,40,0
scene_259_loot equ scene_238_loot
button_435_cost equ scene_0_next
button_435_reward equ scene_0_next
button_435_next:
dw 1,65535,scene_239
button_435:
dw 169,cb_true,button_435_cost,button_435_reward,cb_true,button_435_next,3
button_436_cost equ scene_0_next
button_436_reward equ scene_0_next
button_436_next equ button_2_next
button_436:
dw 7,cb_true,button_436_cost,button_436_reward,cb_true,button_436_next,3
scene_259_buttons:
dw 2,button_435,button_436
scene_260_next equ scene_0_next
scene_260_reward equ scene_0_next
scene_260:
dw 442,3,cb_true,0,0,0,52428,36,3,scene_260_next,scene_260_reward,scene_260_loot,scene_260_buttons,0,0,0,0
scene_260_loot equ scene_0_next
button_437_cost equ scene_0_next
button_437_reward equ scene_0_next
button_437_next:
dw 2,32768,scene_261,65535,scene_262
button_437:
dw 169,cb_true,button_437_cost,button_437_reward,cb_true,button_437_next,3
button_438_cost equ scene_0_next
button_438_reward equ scene_0_next
button_438_next equ button_2_next
button_438:
dw 7,cb_true,button_438_cost,button_438_reward,cb_true,button_438_next,3
scene_260_buttons:
dw 2,button_437,button_438
scene_261_next equ scene_0_next
scene_261_reward equ scene_0_next
scene_261:
dw 3,423,cb_true,1,80,15,52428,54,424,scene_261_next,scene_261_reward,scene_261_loot,scene_261_buttons,0,0,40,0
scene_261_loot equ scene_238_loot
button_439_cost equ scene_0_next
button_439_reward equ scene_0_next
button_439_next:
dw 1,65535,scene_263
button_439:
dw 169,cb_true,button_439_cost,button_439_reward,cb_true,button_439_next,3
button_440_cost equ scene_0_next
button_440_reward equ scene_0_next
button_440_next equ button_2_next
button_440:
dw 7,cb_true,button_440_cost,button_440_reward,cb_true,button_440_next,3
scene_261_buttons:
dw 2,button_439,button_440
scene_262_next equ scene_0_next
scene_262_reward equ scene_0_next
scene_262:
dw 443,3,cb_true,0,0,0,52428,36,3,scene_262_next,scene_262_reward,scene_262_loot,scene_262_buttons,0,0,0,0
scene_262_loot:
dw 1,92,3,8,65535
button_441_cost equ scene_0_next
button_441_reward equ scene_0_next
button_441_next equ button_439_next
button_441:
dw 169,cb_true,button_441_cost,button_441_reward,cb_true,button_441_next,3
button_442_cost equ scene_0_next
button_442_reward equ scene_0_next
button_442_next equ button_2_next
button_442:
dw 7,cb_true,button_442_cost,button_442_reward,cb_true,button_442_next,3
scene_262_buttons:
dw 2,button_441,button_442
scene_263_next equ scene_0_next
scene_263_reward equ scene_0_next
scene_263:
dw 3,423,cb_true,1,80,15,52428,54,424,scene_263_next,scene_263_reward,scene_263_loot,scene_263_buttons,0,0,40,0
scene_263_loot equ scene_238_loot
button_443_cost equ scene_0_next
button_443_reward equ scene_0_next
button_443_next equ button_435_next
button_443:
dw 169,cb_true,button_443_cost,button_443_reward,cb_true,button_443_next,3
button_444_cost equ scene_0_next
button_444_reward equ scene_0_next
button_444_next equ button_2_next
button_444:
dw 7,cb_true,button_444_cost,button_444_reward,cb_true,button_444_next,3
scene_263_buttons:
dw 2,button_443,button_444
event_46:
dw 444,cb_true,scene_270
scene_264_next equ scene_0_next
scene_264_reward equ scene_0_next
scene_264:
dw 3,373,cb_true,1,60,10,52428,36,374,scene_264_next,scene_264_reward,scene_264_loot,scene_264_buttons,0,0,0,0
scene_264_loot equ scene_193_loot
button_445_cost equ scene_0_next
button_445_reward equ scene_0_next
button_445_next:
dw 1,65535,scene_265
button_445:
dw 169,cb_true,button_445_cost,button_445_reward,cb_true,button_445_next,3
button_446_cost equ scene_0_next
button_446_reward equ scene_0_next
button_446_next equ button_2_next
button_446:
dw 7,cb_true,button_446_cost,button_446_reward,cb_true,button_446_next,3
scene_264_buttons:
dw 2,button_445,button_446
scene_265_next equ scene_0_next
scene_265_reward equ scene_0_next
scene_265:
dw 445,3,cb_true,0,0,0,52428,36,3,scene_265_next,scene_265_reward,scene_265_loot,scene_265_buttons,0,0,0,0
scene_265_loot equ scene_0_next
button_447_cost equ scene_0_next
button_447_reward equ scene_0_next
button_447_next:
dw 2,32768,scene_271,65535,scene_272
button_447:
dw 169,cb_true,button_447_cost,button_447_reward,cb_true,button_447_next,3
button_448_cost equ scene_0_next
button_448_reward equ scene_0_next
button_448_next equ button_2_next
button_448:
dw 7,cb_true,button_448_cost,button_448_reward,cb_true,button_448_next,3
scene_265_buttons:
dw 2,button_447,button_448
scene_266_next equ scene_0_next
scene_266_reward equ scene_0_next
scene_266:
dw 446,3,cb_true,0,0,0,52428,36,3,scene_266_next,scene_266_reward,scene_266_loot,scene_266_buttons,0,0,0,0
scene_266_loot equ scene_0_next
button_449_cost equ scene_0_next
button_449_reward equ scene_0_next
button_449_next:
dw 1,65535,scene_267
button_449:
dw 447,cb_true,button_449_cost,button_449_reward,cb_true,button_449_next,3
button_450_cost equ scene_0_next
button_450_reward equ scene_0_next
button_450_next equ button_2_next
button_450:
dw 7,cb_true,button_450_cost,button_450_reward,cb_true,button_450_next,3
scene_266_buttons:
dw 2,button_449,button_450
scene_267_next equ scene_0_next
scene_267_reward equ scene_0_next
scene_267:
dw 448,3,cb_true,0,0,0,52428,36,3,scene_267_next,scene_267_reward,scene_267_loot,scene_267_buttons,0,0,0,0
scene_267_loot equ scene_0_next
button_451_cost equ scene_0_next
button_451_reward equ scene_0_next
button_451_next:
dw 1,65535,scene_268
button_451:
dw 449,cb_true,button_451_cost,button_451_reward,cb_true,button_451_next,3
scene_267_buttons:
dw 1,button_451
scene_268_next equ scene_0_next
scene_268_reward equ scene_0_next
scene_268:
dw 3,450,cb_74,1,500,12,52428,36,451,scene_268_next,scene_268_reward,scene_268_loot,scene_268_buttons,7,6,0,0
scene_268_loot:
dw 1,208,1,1,65535
button_452_cost equ scene_0_next
button_452_reward equ scene_0_next
button_452_next:
dw 1,65535,scene_269
button_452:
dw 169,cb_true,button_452_cost,button_452_reward,cb_true,button_452_next,3
scene_268_buttons:
dw 1,button_452
scene_269_next equ scene_0_next
scene_269_reward equ scene_0_next
scene_269:
dw 452,3,cb_75,0,0,0,52428,36,3,scene_269_next,scene_269_reward,scene_269_loot,scene_269_buttons,0,0,0,0
scene_269_loot equ scene_0_next
button_453_cost equ scene_0_next
button_453_reward equ scene_0_next
button_453_next equ button_2_next
button_453:
dw 7,cb_true,button_453_cost,button_453_reward,cb_true,button_453_next,3
scene_269_buttons:
dw 1,button_453
scene_270_next equ scene_0_next
scene_270_reward equ scene_0_next
scene_270:
dw 453,3,cb_true,0,0,0,52428,36,3,scene_270_next,scene_270_reward,scene_270_loot,scene_270_buttons,0,0,0,0
scene_270_loot equ scene_0_next
button_454_cost equ scene_0_next
button_454_reward equ scene_0_next
button_454_next:
dw 1,65535,scene_264
button_454:
dw 169,cb_true,button_454_cost,button_454_reward,cb_true,button_454_next,3
button_455_cost equ scene_0_next
button_455_reward equ scene_0_next
button_455_next equ button_2_next
button_455:
dw 7,cb_true,button_455_cost,button_455_reward,cb_true,button_455_next,3
scene_270_buttons:
dw 2,button_454,button_455
scene_271_next equ scene_0_next
scene_271_reward equ scene_0_next
scene_271:
dw 454,3,cb_true,0,0,0,52428,36,3,scene_271_next,scene_271_reward,scene_271_loot,scene_271_buttons,0,0,0,0
scene_271_loot:
dw 2,84,3,10,65535,92,1,5,52428
button_456_cost equ scene_0_next
button_456_reward equ scene_0_next
button_456_next:
dw 1,65535,scene_266
button_456:
dw 169,cb_true,button_456_cost,button_456_reward,cb_true,button_456_next,3
button_457_cost equ scene_0_next
button_457_reward equ scene_0_next
button_457_next equ button_2_next
button_457:
dw 7,cb_true,button_457_cost,button_457_reward,cb_true,button_457_next,3
scene_271_buttons:
dw 2,button_456,button_457
scene_272_next equ scene_0_next
scene_272_reward equ scene_0_next
scene_272:
dw 455,3,cb_true,0,0,0,52428,36,3,scene_272_next,scene_272_reward,scene_272_loot,scene_272_buttons,0,0,0,0
scene_272_loot:
dw 1,128,1,3,65535
button_458_cost equ scene_0_next
button_458_reward equ scene_0_next
button_458_next equ button_456_next
button_458:
dw 169,cb_true,button_458_cost,button_458_reward,cb_true,button_458_next,3
button_459_cost equ scene_0_next
button_459_reward equ scene_0_next
button_459_next equ button_2_next
button_459:
dw 7,cb_true,button_459_cost,button_459_reward,cb_true,button_459_next,3
scene_272_buttons:
dw 2,button_458,button_459
craft_0_cost:
dw 1,148,10
craft_0_delta equ craft_0_cost
craft_0:
dw 456,636,0,0,10,craft_0_cost,craft_0_delta,457,1,65535
craft_1_cost:
dw 1,148,30
craft_1_delta equ scene_0_next
craft_1:
dw 458,640,0,0,1,craft_1_cost,craft_1_delta,459,1,65535
craft_2_cost equ button_28_cost
craft_2_delta:
dw 1,148,50
craft_2:
dw 460,644,0,0,20,craft_2_cost,craft_2_delta,461,1,65535
craft_3_cost:
dw 3,148,200,152,10,156,5
craft_3_delta equ scene_0_next
craft_3:
dw 462,648,0,0,1,craft_3_cost,craft_3_delta,463,1,65535
craft_4_cost:
dw 2,148,400,152,100
craft_4_delta equ scene_0_next
craft_4:
dw 464,652,0,0,1,craft_4_cost,craft_4_delta,465,1,65535
craft_5_cost:
dw 2,148,500,152,50
craft_5_delta equ scene_0_next
craft_5:
dw 466,656,0,0,1,craft_5_cost,craft_5_delta,467,1,65535
craft_6_cost:
dw 2,148,600,156,50
craft_6_delta equ scene_0_next
craft_6:
dw 468,660,0,0,1,craft_6_cost,craft_6_delta,469,1,65535
craft_7_cost:
dw 3,148,800,168,100,56,10
craft_7_delta equ scene_0_next
craft_7:
dw 470,664,0,0,1,craft_7_cost,craft_7_delta,471,1,65535
craft_8_cost:
dw 3,148,1500,64,100,68,100
craft_8_delta equ scene_0_next
craft_8:
dw 472,668,0,0,1,craft_8_cost,craft_8_delta,473,1,65535
craft_9_cost:
dw 3,148,3000,72,100,172,50
craft_9_delta equ scene_0_next
craft_9:
dw 474,672,0,0,1,craft_9_cost,craft_9_delta,475,1,65535
craft_10_cost:
dw 2,148,1,176,1
craft_10_delta equ scene_0_next
craft_10:
dw 476,0,0,2,65535,craft_10_cost,craft_10_delta,477,1,65535
craft_11_cost:
dw 1,168,50
craft_11_delta equ scene_0_next
craft_11:
dw 478,4,0,1,1,craft_11_cost,craft_11_delta,479,1,65535
craft_12_cost:
dw 2,168,100,64,20
craft_12_delta equ scene_0_next
craft_12:
dw 480,8,0,1,1,craft_12_cost,craft_12_delta,481,1,65535
craft_13_cost:
dw 2,64,100,72,50
craft_13_delta equ scene_0_next
craft_13:
dw 482,12,0,1,1,craft_13_cost,craft_13_delta,483,1,65535
craft_14_cost:
dw 2,148,100,60,5
craft_14_delta equ scene_0_next
craft_14:
dw 484,16,0,2,65535,craft_14_cost,craft_14_delta,485,1,65535
craft_15_cost:
dw 1,168,200
craft_15_delta equ scene_0_next
craft_15:
dw 486,20,0,1,1,craft_15_cost,craft_15_delta,487,1,65535
craft_16_cost:
dw 2,148,500,64,100
craft_16_delta equ scene_0_next
craft_16:
dw 488,24,0,1,1,craft_16_cost,craft_16_delta,489,1,65535
craft_17_cost:
dw 3,148,1000,64,200,72,100
craft_17_delta equ scene_0_next
craft_17:
dw 490,28,0,1,1,craft_17_cost,craft_17_delta,491,1,65535
craft_18_cost:
dw 2,168,200,56,20
craft_18_delta equ scene_0_next
craft_18:
dw 492,32,0,1,1,craft_18_cost,craft_18_delta,493,1,65535
craft_19_cost:
dw 2,168,200,64,100
craft_19_delta equ scene_0_next
craft_19:
dw 494,36,0,1,1,craft_19_cost,craft_19_delta,495,1,65535
craft_20_cost:
dw 2,168,200,72,100
craft_20_delta equ scene_0_next
craft_20:
dw 496,40,0,1,1,craft_20_cost,craft_20_delta,497,1,65535
craft_21_cost:
dw 3,148,200,168,50,64,20
craft_21_delta equ scene_0_next
craft_21:
dw 498,44,0,2,65535,craft_21_cost,craft_21_delta,499,1,65535
craft_22_cost:
dw 3,148,500,168,100,72,20
craft_22_delta equ scene_0_next
craft_22:
dw 500,48,0,2,65535,craft_22_cost,craft_22_delta,501,1,65535
craft_23_cost:
dw 3,148,200,72,50,172,50
craft_23_delta equ scene_0_next
craft_23:
dw 502,52,0,2,65535,craft_23_cost,craft_23_delta,503,1,65535
craft_24_cost:
dw 1,152,150
craft_24_delta equ scene_0_next
craft_24:
dw 504,56,1,2,65535,craft_24_cost,craft_24_delta,3,1,65535
craft_25_cost:
dw 1,152,300
craft_25_delta equ scene_0_next
craft_25:
dw 505,60,1,2,65535,craft_25_cost,craft_25_delta,3,1,65535
craft_26_cost:
dw 2,152,150,56,50
craft_26_delta equ scene_0_next
craft_26:
dw 506,64,1,2,65535,craft_26_cost,craft_26_delta,3,1,65535
craft_27_cost:
dw 2,152,200,60,50
craft_27_delta equ scene_0_next
craft_27:
dw 507,68,1,2,65535,craft_27_cost,craft_27_delta,3,1,65535
craft_28_cost:
dw 3,152,300,56,50,60,50
craft_28_delta equ scene_0_next
craft_28:
dw 508,72,1,2,65535,craft_28_cost,craft_28_delta,3,1,65535
craft_29_cost:
dw 2,56,50,60,30
craft_29_delta equ scene_0_next
craft_29:
dw 509,76,1,2,65535,craft_29_cost,craft_29_delta,3,1,65535
craft_30_cost:
dw 1,56,10
craft_30_delta equ scene_0_next
craft_30:
dw 510,80,1,2,65535,craft_30_cost,craft_30_delta,3,1,65535
craft_31_cost:
dw 2,56,10,60,10
craft_31_delta equ scene_0_next
craft_31:
dw 511,84,1,2,65535,craft_31_cost,craft_31_delta,3,1,65535
craft_32_cost:
dw 1,60,10
craft_32_delta equ scene_0_next
craft_32:
dw 512,88,1,2,65535,craft_32_cost,craft_32_delta,3,1,65535
craft_33_cost:
dw 2,56,100,60,50
craft_33_delta equ scene_0_next
craft_33:
dw 513,92,1,2,65535,craft_33_cost,craft_33_delta,3,1,65535
craft_34_cost:
dw 2,56,500,60,250
craft_34_delta equ scene_0_next
craft_34:
dw 514,96,1,2,65535,craft_34_cost,craft_34_delta,3,1,65535
craft_35_cost:
dw 3,152,1500,56,750,60,300
craft_35_delta equ scene_0_next
craft_35:
dw 515,100,1,2,65535,craft_35_cost,craft_35_delta,3,1,65535
craft_36_cost:
dw 3,152,400,56,20,60,10
craft_36_delta equ scene_0_next
craft_36:
dw 516,104,1,2,1,craft_36_cost,craft_36_delta,3,1,65535
craft_37_cost equ button_289_cost
craft_37_delta equ scene_0_next
craft_37:
dw 517,108,2,2,65535,craft_37_cost,craft_37_delta,518,1,65535
craft_38_cost:
dw 1,100,2
craft_38_delta equ scene_0_next
craft_38:
dw 519,112,2,1,1,craft_38_cost,craft_38_delta,520,1,65535
craft_39_cost equ craft_38_cost
craft_39_delta equ scene_0_next
craft_39:
dw 521,116,2,1,1,craft_39_cost,craft_39_delta,522,1,65535
craft_40_cost equ craft_38_cost
craft_40_delta equ scene_0_next
craft_40:
dw 523,120,2,1,1,craft_40_cost,craft_40_delta,524,1,908
craft_41_cost equ button_289_cost
craft_41_delta equ scene_0_next
craft_41:
dw 525,124,2,2,65535,craft_41_cost,craft_41_delta,526,1,912
craft_42_cost equ button_289_cost
craft_42_delta equ scene_0_next
craft_42:
dw 527,128,2,2,65535,craft_42_cost,craft_42_delta,528,5,916
craft_43_cost equ button_289_cost
craft_43_delta equ scene_0_next
craft_43:
dw 529,132,2,2,65535,craft_43_cost,craft_43_delta,530,1,920
craft_44_cost equ button_289_cost
craft_44_delta equ scene_0_next
craft_44:
dw 531,136,2,2,65535,craft_44_cost,craft_44_delta,532,1,924
craft_45_cost equ button_289_cost
craft_45_delta equ scene_0_next
craft_45:
dw 533,140,2,2,65535,craft_45_cost,craft_45_delta,534,1,928
craft_table:
dw 46,craft_0,craft_1,craft_2,craft_3,craft_4,craft_5,craft_6,craft_7,craft_8,craft_9,craft_10,craft_11,craft_12,craft_13,craft_14,craft_15,craft_16,craft_17,craft_18,craft_19,craft_20,craft_21,craft_22,craft_23,craft_24,craft_25,craft_26,craft_27,craft_28,craft_29,craft_30,craft_31,craft_32,craft_33,craft_34,craft_35,craft_36,craft_37,craft_38,craft_39,craft_40,craft_41,craft_42,craft_43,craft_44,craft_45
event_table:
dw 47,event_0,event_1,event_2,event_3,event_4,event_5,event_6,event_7,event_8,event_9,event_10,event_11,event_12,event_13,event_14,event_15,event_16,event_17,event_18,event_19,event_20,event_21,event_22,event_23,event_24,event_25,event_26,event_27,event_28,event_29,event_30,event_31,event_32,event_33,event_34,event_35,event_36,event_37,event_38,event_39,event_40,event_41,event_42,event_43,event_44,event_45,event_46
random_events:
dw 17,event_0,event_1,event_2,event_3,event_4,event_5,event_6,event_7,event_8,event_9,event_10,event_11,event_12,event_13,event_14,event_15,event_16
encounters:
dw 11,event_17,event_18,event_19,event_20,event_21,event_22,event_23,event_24,event_25,event_26,event_27
resource_table:
dw 53,476,0,10,478,4,10,480,8,10,482,12,10,484,16,20,486,20,10,488,24,10,490,28,10,492,32,10,494,36,10,496,40,10,498,44,30,500,48,50,502,52,50,504,56,10,505,60,10,506,64,10,507,68,10,508,72,10,509,76,10,510,80,1,511,84,2,512,88,5,513,92,10,514,96,10,515,100,10,516,104,10,517,108,10,519,112,10,521,116,10,523,120,10,525,124,10,527,128,10,529,132,10,531,136,50,533,140,10,535,144,50,536,148,10,537,152,10,538,156,10,539,160,10,540,164,10,541,168,10,542,172,10,543,176,10,544,180,10,545,184,10,546,188,10,547,192,10,548,196,10,549,200,10,550,204,10,551,208,10
income_0:
dw 1,148,2
income_1:
dw 2,152,1,156,1
income_2:
dw 2,156,-2,164,2
income_3:
dw 2,152,-10,168,2
income_4:
dw 3,156,-10,148,-10,160,2
income_5:
dw 2,160,-2,64,2
income_6:
dw 2,160,-2,68,2
income_7:
dw 2,160,-2,172,2
income_8:
dw 3,64,-2,68,-2,72,2
income_9:
dw 3,72,-2,172,-2,80,2
worker_table:
dw 10,552,720,income_0,553,724,income_1,554,728,income_2,555,732,income_3,556,736,income_4,557,740,income_5,558,744,income_6,559,748,income_7,560,752,income_8,561,756,income_9
perk_table:
dw 11,562,676,563,564,680,565,566,684,567,568,688,569,570,692,571,572,696,573,574,700,575,576,704,577,578,708,579,580,712,581,582,716,583
landmarks:
dw 12,73,1,5,5,scene_164,67,1,10,10,scene_159,83,1,20,20,scene_154,72,10,1,45,scene_147,86,5,3,10,scene_59,79,10,10,20,scene_72,89,20,20,45,scene_95,87,1,28,28,scene_153,66,10,15,45,scene_152,70,5,18,45,scene_151,77,1,15,45,scene_56,88,1,28,28,scene_174
%include "TEXT.INC"

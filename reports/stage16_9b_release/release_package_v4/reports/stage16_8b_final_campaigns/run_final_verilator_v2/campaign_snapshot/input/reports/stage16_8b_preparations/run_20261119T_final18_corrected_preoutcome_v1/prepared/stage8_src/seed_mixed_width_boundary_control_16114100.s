li x1,0x180
csrrw x0,0x305,x1
li x8,0
li x9,0
jal x0,mixed_width_start
.org 0xfc
mixed_width_start:
c.nop
addi x8,x8,1
c.beqz x9,boundary_target
addi x10,x0,64
.org 0x110
boundary_target:
addi x11,x8,12
jal x0,test_done
.org 0x180
csrrs x20,0x342,x0
la x21,test_done
csrrw x0,0x341,x21
mret
.org 0x200
test_done:
lui x30,0x10
li x31,0x53544737
sw x31,-4(x30)
jal x0,0

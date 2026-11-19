li x1,0x180
csrrw x0,0x305,x1
li x8,0
beq x8,x0,branch_target
lw x9,1(x0)
addi x10,x0,50
branch_target:
addi x11,x0,6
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

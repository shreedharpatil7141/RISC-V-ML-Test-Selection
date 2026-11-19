li x1,0x180
csrrw x0,0x305,x1
li x2,0x4000
li x3,24
sw x0,0(x2)
lr.w x4,(x2)
sw x3,0(x2)
addi x5,x4,8
sc.w x6,x5,(x2)
sw x6,4(x2)
lw x7,4(x2)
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

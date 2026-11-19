li x1,0x180
csrrw x0,0x305,x1
li x2,0x4000
li x8,6
li x9,23
li x10,0
loop_carried:
add x10,x10,x9
addi x9,x9,7
addi x8,x8,-1
bne x8,x0,loop_carried
sw x10,0(x2)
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

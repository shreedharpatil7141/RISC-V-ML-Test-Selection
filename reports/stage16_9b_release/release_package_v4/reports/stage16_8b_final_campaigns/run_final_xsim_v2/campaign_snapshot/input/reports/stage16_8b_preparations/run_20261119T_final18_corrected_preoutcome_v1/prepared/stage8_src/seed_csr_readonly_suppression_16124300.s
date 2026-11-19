li x1,0x180
csrrw x0,0x305,x1
li x8,17
addi x9,x0,85
csrrw x9,0x301,x8
readonly_resume:
addi x10,x0,2
jal x0,test_done
.org 0x180
csrrs x20,0x342,x0
la x21,readonly_resume
csrrw x0,0x341,x21
mret
.org 0x200
test_done:
lui x30,0x10
li x31,0x53544737
sw x31,-4(x30)
jal x0,0

li x10,0x180
csrrw x0,0x305,x10
li x6,100
li x7,3
li x8,0xfffa
jalr x0,0(x8)
fetch_resume:
jal x0,test_done
.org 0xfffa
div x8,x6,x7
.2byte 0x5357
.org 0x180
trap_handler:
csrrs x20,0x341,x0
csrrs x22,0x342,x0
csrrs x23,0x343,x0
la x21,fetch_resume
csrrw x0,0x341,x21
mret
.org 0x200
test_done:
li x30,0x10000
li x31,0x53544737
sw x31,-4(x30)
jal x0,0

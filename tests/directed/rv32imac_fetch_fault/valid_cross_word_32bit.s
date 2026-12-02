li x10,0x180
csrrw x0,0x305,x10
li x8,0x102
jalr x0,0(x8)
.org 0x102
cross_word:
addi x8,x0,37
jal x0,test_done
.org 0x180
trap_handler:
csrrs x20,0x341,x0
csrrs x22,0x342,x0
csrrs x23,0x343,x0
la x21,fetch_resume
csrrw x0,0x341,x21
mret
fetch_resume:
jal x0,test_done
.org 0x200
test_done:
li x30,0x10000
li x31,0x53544737
sw x31,-4(x30)
jal x0,0

# Stage 16.8B correction protocol v1.6.5

Parent v1.6.4 SHA-256: `93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae`.

Protocol v1.6.5 SHA-256: `4297daf337a5e10ecc0a671f49b7a10c1d4c6964b266d4f78bde77aabdf04b3e`.

This engineering correction was defined after inspection of the original ISS evidence and frozen before corrected-program execution and before final RTL outcomes. The correction only adds a relocated JAL from the mixed-width program's sequential entry path to 0xfc. The 32-bit ADDI at 0xfe and compressed branch at 0x102 retain their frozen roles. Original evidence remains unchanged; complete outcome blindness is not claimed.

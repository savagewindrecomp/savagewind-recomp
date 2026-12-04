# savagewindrecomp

Static recompilation toolkit (`revivedx/savagewindrecomp`) converting legally dumped Nintendo Switch **v1.9.0** copies of *The Legend of Zelda: Breath of the Wild* into a native Windows/Linux executable with modern upscalers and unlocked frame pacing.

<img width="739" height="415" alt="image" src="https://github.com/user-attachments/assets/eacefd2e-9051-4081-a1a0-91b0005867a3" />
<img width="2880" height="1620" alt="image" src="https://github.com/user-attachments/assets/b72cf41d-026b-463f-8db2-2b44828c7609" />

> [!IMPORTANT]
> No game assets, encryption keys, or dumping utilities are distributed here. Supply your own legally obtained Switch v1.9.0 (and optional DLC v3.0) files locally.

<img width="1280" height="720" alt="images1" src="https://github.com/user-attachments/assets/f05b2668-ec54-41f6-a918-74f7385824e2" />
<img width="1280" height="720" alt="images2" src="https://github.com/user-attachments/assets/1da4de69-0894-4314-b09b-ac8cc171ef0a" />


## Beta 1 & Upscaler Highlights

- **Native Recompiled Execution:** Translates Switch title code ahead-of-time into native host binaries with low CPU overhead.
- **Integrated Upscaling:** Configurable render scale, FSR/DLSS hooks, and crisp 1440p/4K presentation introduced in Alpha 6 / Beta 1.
- **Dump Integrity Pre-Check (`src/dump_verify.c`):** Verifies required v1.9.0 base and v3.0 DLC directory layout before recompilation.

<p align="center">
<img width="1280" height="720" alt="images3" src="https://github.com/user-attachments/assets/61715576-ec86-45e7-9e84-ccfcda567067" />

<img width="1280" height="720" alt="images4" src="https://github.com/user-attachments/assets/b0aeec1a-63ca-4d15-80aa-ff4dc33e59cd" />

## Building the Dump Validator (C)

```bash
cc -O2 -Wall src/dump_verify.c -o savagewind_verify
./savagewind_verify --base-ver 1.9.0 --dlc-ver 3.0
```

> **Canonical source of truth:** the unified PillOS monorepo is now at https://github.com/fairooz-rubayet/PillOS (all 6 preemptive MCU ports + PillOS Portable). This Hub remains as an ecosystem/reference repo.

<div align="center">

<img src="assets/banner/banner.svg" width="100%" alt="PillOS - experimental engineering ecosystem banner" />

<br/>

<img src="assets/logo/logo-mark.svg" width="96" alt="PillOS capsule mark" />

# PillOS

**An independent engineering ecosystem for embedded systems, hardware, and experimental software.**

`red capsule / black console / real builds`

</div>

---

## 00 / Signal

PillOS is my personal engineering project collection: small operating systems, bare-metal firmware, PCB designs, and systems tools built to be understood from the inside out.

The name is inspired by the red capsule symbol on Kaneda's jacket in *AKIRA* - not as a copy, but as an attitude: retro-futuristic, technical, a little rebellious, and hands-on. The PillOS mark is an original capsule-inspired identity made for this project.

> Build the thing. Test the thing. Document the limits.

## 01 / Philosophy

- **Low-level first.** Registers, interrupts, memory layout, schematics, signals.
- **Small systems.** Readable kernels, simple tools, clear interfaces.
- **Honest engineering.** Prototypes are prototypes. Simulations are labeled.
- **Independent repos.** Every project keeps its own history and purpose.

Read more: [`documentation/design-philosophy.md`](documentation/design-philosophy.md)

## 02 / Project map

| Category | What lives here | Examples |
|---|---|---|
| **Core OS** | Bare-metal microcontroller OS ports (PillOS family) | STM32F103, RP2040, nRF52840, AVR |
| **PillOS Portable** | Tiny cooperative portable OS with one core + thin HAL ports (43 MCUs / 44 envs) | STM32, ESP32/S2/S3/C3/C6/H2, RP2040/RP2350, AVR, SAMD, nRF, CH32V, RA4M1, MSP430 |
| **Hardware / PCB** | Custom boards and control electronics | Poultry heater controller, Solar BMS, Prompt2PCB |
| **Systems / Labs** | Tools, monitors, analyzers, simulators | NetScope, CircuitLab-Edu, MiniKernel |
| **Research / Education** | Signal processing and algorithm implementations | Viterbi, Reed-Solomon, IMU/fall/step experiments |

Full inventory: [`documentation/project-index.md`](documentation/project-index.md)  
Architecture: [`documentation/architecture.md`](documentation/architecture.md)  
Roadmap: [`documentation/roadmap.md`](documentation/roadmap.md)

## 03 / Featured projects

### PillOS - Microcontroller Operating System (Flagship)

> A lightweight preemptive OS for microcontrollers, built from scratch in C11.

- **Category:** Core OS
- **Status:** Active / public (6 ports)
- **Tech:** C11, ARM Cortex-M, AVR, bare-metal, linker/startup, UART/I2C/GPIO
- **Verified features:** preemptive round-robin scheduling, context switching, interactive shell, device drivers, static-memory design, host-side tests (base port: 52 checks documented in repo).
- **Targets:** STM32F103, STM32F407, RP2040, SAMD21, nRF52840, ATmega328P
- **Repo:** https://github.com/fairooz-rubayet/PillOS

| Port | Target | Repo |
|---|---|---|
| PillOS | STM32F103 (Cortex-M3) | [PillOS](https://github.com/fairooz-rubayet/PillOS) |
| PillOS-F4 | STM32F407 (Cortex-M4F) | [PillOS-STM32F4-Discovery](https://github.com/fairooz-rubayet/PillOS-STM32F4-Discovery) |
| PillOS-Pico | RP2040 (Cortex-M0+) | [PillOS-Pico-RP2040](https://github.com/fairooz-rubayet/PillOS-Pico-RP2040) |
| PillOS-SAMD21 | SAMD21G18A (Cortex-M0+) | [PillOS-SAMD21-Zero](https://github.com/fairooz-rubayet/PillOS-SAMD21-Zero) |
| PillOS-nRF52 | nRF52840 (Cortex-M4F) | [PillOS-nRF52840](https://github.com/fairooz-rubayet/PillOS-nRF52840) |
| PillOS-AVR | ATmega328P (AVR 8-bit) | [PillOS-ATmega328P-Uno](https://github.com/fairooz-rubayet/PillOS-ATmega328P-Uno) |

### PillOS Portable (Multi-MCU hub build)

> A tiny, portable cooperative OS core with a 10-function HAL, ported to 290 microcontrollers.

- **Category:** Core OS / Portable
- **Status:** Active (source in this hub: [pillos-portable/](pillos-portable/))
- **Tech:** C, cooperative scheduler, PlatformIO multi-env, bare-metal stubs
- **What it is:** One shared kernel + thin per-MCU HAL ports (STM32, ESP32/ESP8266, RP2040/RP2350, AVR, SAMD, nRF52/nRF53, CH32V, Renesas RA4M1, TI MSP430/Tiva/CC3220, NXP LPC/i.MX RT, Maxim).
- **Build:** cd pillos-portable && pio run -e bluepill_f103 (see [pillos-portable/README.md](pillos-portable/README.md))

---

### Poultry Farm Heater Controller

- **Category:** Hardware / PCB
- **Status:** Prototype/design (public)
- **Tech:** ATtiny85, DHT11, G5LE-14 relay, 12V DC heater control, KiCad
- **What it is:** Custom PCB for a poultry incubator/heater control system (schematic to board layout).
- **Repo:** https://github.com/fairooz-rubayet/Poultry-heater

### Solar Battery Management System

- **Category:** Hardware / PCB
- **Status:** Prototype/design (private repo)
- **Tech:** KiCad, solar input conditioning, battery monitoring/charging circuitry (as documented)
- **What it is:** Solar battery management PCB design with board/schematic artifacts.
- **Repo:** https://github.com/fairooz-rubayet/Solar-battery-management (private)

### Prompt2PCB

- **Category:** Hardware / Software tool
- **Status:** Working prototype (public)
- **Tech:** Python, SKiDL, KiCad, FreeRouting, OpenCode
- **What it is:** Prompt-to-PCB pipeline with ERC/DRC-gated output.
- **Repo:** https://github.com/fairooz-rubayet/Prompt2PCB

### MiniKernel

- **Category:** Systems / Education
- **Status:** Complete/educational (public)
- **Tech:** C, NASM, x86, QEMU
- **What it is:** Educational Multiboot kernel with VGA, IDT, PIT, PS/2, shell.
- **Repo:** https://github.com/fairooz-rubayet/minikernel-educational-os

### NetScope

- **Category:** Systems / Software
- **Status:** Complete (public)
- **Tech:** Python, C++17, PCAP
- **What it is:** Offline network protocol analyzer for PCAP files.
- **Repo:** https://github.com/fairooz-rubayet/netscope-network-protocol-analyzer

## 04 / Technology overview

```text
Languages   : C, C++, Python, TypeScript, Assembly, NASM
Embedded    : STM32, RP2040, SAMD21, nRF52840, ATmega328P, ESP32, ATtiny85
Hardware    : KiCad, PCB layout, schematics, DHT11, relays, power/BMS circuits
Systems     : bare-metal kernels, schedulers, UART/I2C/GPIO, QEMU, Linux /proc
Tooling     : Git, GitHub Actions, Make/CMake, pytest, SKiDL, FreeRouting
```

## 05 / Roadmap

See [`documentation/roadmap.md`](documentation/roadmap.md).

- [x] PillOS core family (6 MCU ports)
- [x] Custom PCB projects (heater controller, solar BMS design)
- [x] Systems tools and labs (NetScope, MiniKernel, CircuitLab-Edu, Prompt2PCB)
- [ ] Per-port hardware validation notes / photos (where available)
- [ ] Unified PillOS docs and porting guide
- [ ] More board-level experiments

## 06 / Screenshots / demos

- PillOS browser simulation demo: https://fairooz-rubayet.github.io/#pillos (interactive browser simulation; not connected to hardware)
- Project screenshots/renders live in each project repo (PCB images, board renders, terminal captures). This hub keeps assets original and avoids duplicating private artifacts.

## 07 / Author

**A J M Fairooz Rubayet**  
Computer Engineering student (VILNIUS TECH, Vilnius)

- GitHub: https://github.com/fairooz-rubayet
- Portfolio: https://fairooz-rubayet.github.io/

---

<div align="center">

`PillOS` - original capsule-inspired engineering identity. No copyrighted AKIRA artwork used.

</div>







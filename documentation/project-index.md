# PillOS Project Index

Audit date: 2026-12-17  
Account: https://github.com/jayemabu-spec

This index lists repositories considered for the PillOS ecosystem. It is factual and classification-first: no merged codebases, no invented metrics.

## Classification

### 1. PillOS Core (embedded OS family)
| Project | Repo | Status | Visibility | Notes |
|---|---|---|---|---|
| PillOS (STM32F103) | [PillOS](https://github.com/jayemabu-spec/PillOS) | Active / documented | Public | Flagship base port: preemptive kernel, shell, drivers, bare-metal C11. |
| PillOS STM32F4 | [PillOS-STM32F4-Discovery](https://github.com/jayemabu-spec/PillOS-STM32F4-Discovery) | Active port | Public | STM32F407VG Cortex-M4F port. |
| PillOS Pico | [PillOS-Pico-RP2040](https://github.com/jayemabu-spec/PillOS-Pico-RP2040) | Active port | Public | RP2040 Cortex-M0+ port. |
| PillOS SAMD21 | [PillOS-SAMD21-Zero](https://github.com/jayemabu-spec/PillOS-SAMD21-Zero) | Active port | Public | SAMD21G18A Cortex-M0+ port. |
| PillOS nRF52840 | [PillOS-nRF52840](https://github.com/jayemabu-spec/PillOS-nRF52840) | Active port | Public | nRF52840 Cortex-M4F port. |
| PillOS ATmega328P | [PillOS-ATmega328P-Uno](https://github.com/jayemabu-spec/PillOS-ATmega328P-Uno) | Active port | Public | AVR 8-bit port (naked ISR context switch). |

### 2. PillOS Hardware & PCB
| Project | Repo | Status | Visibility | Notes |
|---|---|---|---|---|
| Poultry Farm Heater Controller | [Poultry-heater](https://github.com/jayemabu-spec/Poultry-heater) | Prototype/design | Public | ATtiny85 + DHT11 + G5LE-14 relay, 12V heater control, KiCad. |
| Solar Battery Management System | [Solar-battery-management](https://github.com/jayemabu-spec/Solar-battery-management) | Prototype/design | Private | KiCad PCB, solar input/monitoring/charging circuitry (as documented). |
| Prompt2PCB | [Prompt2PCB](https://github.com/jayemabu-spec/Prompt2PCB) | Working prototype | Public | Prompt-to-PCB pipeline (SKiDL/KiCad/FreeRouting), ERC/DRC gates. |

### 3. PillOS Systems / Software Experiments
| Project | Repo | Status | Visibility | Notes |
|---|---|---|---|---|
| LightOS-ESP32 | [LightOS-ESP32](https://github.com/jayemabu-spec/LightOS-ESP32) | Experimental | Public | ESP32 lightweight OS (separate from PillOS kernel line). |
| MiniKernel | [minikernel-educational-os](https://github.com/jayemabu-spec/minikernel-educational-os) | Complete/educational | Public | x86 Multiboot kernel, QEMU CI boot. |
| Embedded Linux System Monitor | [embedded-linux-system-monitor](https://github.com/jayemabu-spec/embedded-linux-system-monitor) | Complete | Public | /proc + /sys telemetry, C probe, systemd. |
| CircuitLab-Edu | [CircuitLab-Edu](https://github.com/jayemabu-spec/CircuitLab-Edu) | Demo/functional | Public | 3D electronics lab + MNA simulation. |
| NetScope | [netscope-network-protocol-analyzer](https://github.com/jayemabu-spec/netscope-network-protocol-analyzer) | Complete | Public | Offline PCAP analyzer. |
| WattWatch | [wattwatch-energy-monitor](https://github.com/jayemabu-spec/wattwatch-energy-monitor) | Complete (simulated) | Public | Energy monitor with simulated sensor data. |
| EdgeVision | [edgevision-object-detection](https://github.com/jayemabu-spec/edgevision-object-detection) | Complete | Public | Local CPU object detection. |

### 4. PillOS Research & Educational
| Project | Repo | Status | Visibility | Notes |
|---|---|---|---|---|
| falldetect | [falldetect](https://github.com/jayemabu-spec/falldetect) | Experimental/complete | Private | Accelerometer fall detection. |
| imuorient | [imuorient](https://github.com/jayemabu-spec/imuorient) | Experimental/complete | Private | IMU orientation estimation. |
| stepcount | [stepcount](https://github.com/jayemabu-spec/stepcount) | Experimental/complete | Private | Step detection from accelerometer. |
| reedesolomon | [reedesolomon](https://github.com/jayemabu-spec/reedesolomon) | Complete | Public | Reed-Solomon over GF(256). |
| viterbidec | [viterbidec](https://github.com/jayemabu-spec/viterbidec) | Complete | Public | Viterbi/HMM decoding. |
| lzcompress | [lzcompress](https://github.com/jayemabu-spec/lzcompress) | Complete | Public | LZ77+Huffman codec. |
| myersdiff | [myersdiff](https://github.com/jayemabu-spec/myersdiff) | Complete | Public | Myers diff. |
| astargrid | [astargrid](https://github.com/jayemabu-spec/astargrid) | Complete | Public | A* pathfinding. |
| dbscan | [dbscan](https://github.com/jayemabu-spec/dbscan) | Complete | Public | DBSCAN clustering. |
| houghlines | [houghlines](https://github.com/jayemabu-spec/houghlines) | Complete | Public | Hough transform line detection. |

### 5. Independent (outside PillOS identity)
- Security/privacy suite: `sealbox-file-encryption`, `authcore-totp-rbac`, `file-integrity-monitor`, `sentinel-log-analyzer`, `passguard-password-auditor`, `codeaudit-sast-lite`, `fwguard-firewall-analyzer`, `dnsentinel-dns-security`, `forensic-timeline-analyzer`, `vaultscrub`, `privacy-scrubber` (private), `metas-scrub` (private), `secure-delete` (private).
- Personal infra: `jayemabu-spec` (profile README), `jayemabu-spec.github.io` (portfolio), `get-to-know-me` (mirror).

## Notes
- No repositories merged. Original histories preserved.
- "Simulated" projects are labeled as simulated.
- Private repos are listed only as index entries; no private source is exposed here.

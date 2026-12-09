# Periodic relay command

[Repository index](../README.md)

Alternates the relay command output high and low using two busy-wait loops.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [8051_Interfacing_with_relay.uvproj](8051_Interfacing_with_relay.uvproj).
- **Firmware** [8051_interfacing_with_relay.c](8051_interfacing_with_relay.c).
- **Editable circuit** [New Project.pdsprj](New%20Project.pdsprj).
- **Parts identified in the schematic** AC VOLTMETER, AT89C51P, DC VOLTMETER, LAMP, RELAY, RESPACK-7, ULN2803.

| Firmware signal | MCU pin or port |
| --- | --- |
| `relay` | `P0.0` |

I/O references in the selected source include `P0`.

## Reproducing the exercise

Open [8051_Interfacing_with_relay.uvproj](8051_Interfacing_with_relay.uvproj) and inspect the selected translation unit, [8051_interfacing_with_relay.c](8051_interfacing_with_relay.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

# Independent relay channels

[Repository index](../README.md)

Samples two active-low switches and updates the corresponding relay outputs independently.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Two_Switch_Two_relay.uvproj](Two_Switch_Two_relay.uvproj).
- **Firmware** [two_Switch_two_relay.c](two_Switch_two_relay.c).
- **Editable circuit** [Two_Switch_Two_relay.pdsprj](Two_Switch_Two_relay.pdsprj), [Two_Switch_Two_relay_with_one_uln.pdsprj](Two_Switch_Two_relay_with_one_uln.pdsprj).
- **Parts identified in the schematic** AT89C51, AT89C51P, LAMP, PULLUP, RELAY, SWITCH, SWITCHp.

| Firmware signal | MCU pin or port |
| --- | --- |
| `relay1` | `P2.2` |
| `SW1` | `P1.0` |
| `relay2` | `P2.6` |
| `SW2` | `P1.5` |

I/O references in the selected source include `P1`, `P2`.

## Reproducing the exercise

Open [Two_Switch_Two_relay.uvproj](Two_Switch_Two_relay.uvproj) and inspect the selected translation unit, [two_Switch_two_relay.c](two_Switch_two_relay.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

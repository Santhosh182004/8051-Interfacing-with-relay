# Switch-gated relay pulse

[Repository index](../README.md)

An active-low switch permits one high/low relay pulse per iteration. Holding it repeats the sequence.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [ONE_Switch_ONE_relay.uvproj](ONE_Switch_ONE_relay.uvproj).
- **Firmware** [One_Switch_One_relay.c](One_Switch_One_relay.c).
- **Editable circuit** [One_Switch__one_relay.pdsprj](One_Switch__one_relay.pdsprj).
- **Parts identified in the schematic** AT89C51P, LAMP, PULLUPp, RELAYh, ULN2803.

| Firmware signal | MCU pin or port |
| --- | --- |
| `relay` | `P2.3` |
| `SW` | `P1.0` |

I/O references in the selected source include `P1`, `P2`.

## Reproducing the exercise

Open [ONE_Switch_ONE_relay.uvproj](ONE_Switch_ONE_relay.uvproj) and inspect the selected translation unit, [One_Switch_One_relay.c](One_Switch_One_relay.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Engineering notes

- The supplied Keil project was zero bytes. This replacement uses the target settings of the neighbouring relay exercise and selects the original local C file.

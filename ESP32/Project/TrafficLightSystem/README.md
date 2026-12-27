# Traffic Light System v1.0

This ESP32 sketch runs a repeating traffic light with three LEDs. After a steady green light, the green LED blinks five times to signal the change to yellow.

## Pins and timing

The sketch uses active-high outputs. Each LED lights up when its GPIO goes `HIGH`.

| Time from start | LED | GPIO | Behavior |
| --- | --- | --- | --- |
| 0–10 s | Red | 13 | On for 10 seconds |
| 10–17.5 s | Green | 18 | On for 7.5 seconds |
| 17.5–22.5 s | Green | 18 | Off for 0.5 seconds, then on for 0.5 seconds, repeated five times |
| 22.5–26.5 s | Yellow | 14 | On for 4 seconds |

The cycle repeats after **26.5 seconds**. All three LEDs are off during the dark half of each blink.

## Run it

1. Use an ESP32 development board, three LEDs and a separate current-limiting resistor for each LED. Connect each GPIO in the table through its resistor to the matching LED's anode. Connect the cathodes to GND.
2. Open [TrafficLightSystem.ino](./TrafficLightSystem.ino) in Arduino IDE. If your wiring differs, update `redPin`, `yellowPin` and `greenPin` at the top of the sketch.
3. Select the matching board and port. Choose **Verify** to compile and **Upload** to run the sketch on the board.
4. Check that red lights first, green flashes five times after its steady phase, and yellow leads back to red.

## How the sketch works

`setup()` configures the three outputs. The four calls in `loop()` describe one full cycle. Durations are in milliseconds.

```cpp
RedLightOn(10000);
GreenLightOn(7500);
GreenBlink(500,5);
YellowLightOn(4000);
```

`GreenBlink(500,5)` waits 500 ms with the green LED off, then lights it for 500 ms. Each blink takes one second. The sketch uses `delay()`, so the sequence runs on a fixed schedule.

## Verification

The sketch compiled for **ESP32 Dev Module** (`esp32:esp32:esp32`). A simulation of the GPIO writes and delays matched the sequence above for two full cycles. The 26.5-second figure comes from the code. Actual hardware timing may vary slightly.

[All ESP32 projects](../) · [Back to ESP32](../../)

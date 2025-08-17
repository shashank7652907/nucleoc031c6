NonBlockingBlink – STM32 Nucleo LED Demo

STM32 Nucleo Board – Non-blocking LED Blink Example

This project demonstrates how to blink the onboard LED of an STM32 Nucleo board using a non-blocking approach with millis(). It’s designed for beginners and for interview preparation, covering key embedded concepts like GPIO, timers, and UART.

Features

Non-blocking LED blink

Serial debug messages

Ready to extend for buttons, sensors, PWM, or ADC

Getting Started
Prerequisites

Arduino IDE or Wokwi STM32 simulator

STM32 Nucleo board (optional, can run in Wokwi)

USB cable for real hardware

Usage:

Clone the repository:

git clone https://github.com/<your-username>/NonBlockingBlink.git


Open NonBlockingBlink.ino in Arduino IDE or Wokwi.

Connect your Nucleo board (if using hardware).

Upload the sketch.

Open Serial Monitor at 115200 baud.

Observe the LED blinking every 500ms with Serial output.

Wiring

LED: Onboard (LED_BUILTIN) → no extra wiring

Optional Button: D2 → GND (if adding button functionality)


License

MIT License – free for learning and demonstration purposes



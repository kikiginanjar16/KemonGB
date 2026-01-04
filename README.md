# KemonGB (RP2040 Game Boy Emulator)

**KemonGB** is a custom Game Boy (DMG) emulator for the **Raspberry Pi Pico (RP2040)**. It is a modified version of the [Pico-GB / RP2040-GB](https://github.com/YouMakeTech/Pico-GB) project, optimized for **ST7735 displays** and specific hardware configurations.

![Game Boy](https://img.shields.io/badge/Platform-RP2040-c81818)
![Status](https://img.shields.io/badge/Status-Active-brightgreen)

## ✨ Features

*   **Core Emulation**: Efficient emulation of the original Game Boy (DMG) hardware.
*   **Display**: Support for **ST7735** LCDs (128x160 resolution).
*   **Storage**: **SD Card** support for loading ROMs via SPI.
*   **Performance**: run at **60fps** with RP2040 overclocked to **266MHz**.
*   **Audio**: I2S audio output support (e.g., PCM5102, MAX98357A).
*   **Controls**: Full gamepad support using direct GPIO mapping.

---

## 🔌 Hardware Wiring

### LCD Display (ST7735)

| LCD Pin | RP2040 GPIO | Function     |
| :--- | :--- | :--- |
| **CS** | **GP17** | Chip Select |
| **SCK** | **GP18** | SPI Clock |
| **SDA** (MOSI) | **GP19** | SPI TX / Data |
| **DC** | **GP20** | Data/Command |
| **RST** | **GP21** | Reset |
| **BL** | **GP22** | Backlight |

### SD Card (SPI Mode)

| SD Pin | RP2040 GPIO | Function |
| :--- | :--- | :--- |
| **MISO** | **GP12** | SPI RX |
| **CS** | **GP13** | Chip Select |
| **SCK** | **GP14** | SPI Clock |
| **MOSI** | **GP15** | SPI TX |
| **VCC** | **3.3V** | Power |
| **GND** | **GND** | Ground |

> **Note**: The SD card SPI baud rate is configured to **1 MHz** for improved stability on breadboards.

### Controls (Buttons)

| Button | GPIO |
| :--- | :--- |
| **UP** | GP2 |
| **DOWN** | GP3 |
| **LEFT** | GP4 |
| **RIGHT** | GP5 |
| **A** | GP6 |
| **B** | GP7 |
| **SELECT** | GP8 |
| **START** | GP9 |

### Audio (I2S)

| I2S Pin | GPIO | Function |
| :--- | :--- | :--- |
| **DIN** | GP26 | Data In |
| **BCLK** | GP27 | Bit Clock |
| **LRC** | GP28 | Left/Right Clock (Word Select) |

---

## 🛠️ Build Instructions

### Prerequisites
*   CMake (3.13+)
*   ARM GCC Toolchain (`arm-none-eabi-gcc`)
*   Raspberry Pi Pico SDK

### Steps

1.  **Clone the Repository**
    ```bash
    git clone --recursive <repository-url>
    cd KemonGB
    ```

2.  **Create Build Directory**
    ```bash
    mkdir build
    cd build
    ```

3.  **Configure CMake**
    ```bash
    cmake -G "Ninja" ..
    # On Linux/Mac: cmake ..
    ```

4.  **Build**
    ```bash
    cmake --build .
    ```

5.  **Flash**
    *   Connect your Pico while holding **BOOTSEL**.
    *   Copy the generated `RP2040_GB.uf2` to the mounted RPI-RP2 drive.

---

## 🎮 Usage

1.  Format your MicroSD card to **FAT32**.
2.  Copy your Game Boy ROMs (`.gb` files) to the **root** directory of the SD card.
3.  Insert the SD card into the device and power it on.
4.  Use the D-Pad to select a game and press **A** to launch.
    *   **SELECT + START**: Return to menu / Save RAM.
    *   **SELECT + UP/DOWN**: Adjust Volume.
    *   **SELECT + LEFT/RIGHT**: Change Palette.
    *   **SELECT + A**: Toggle Fast Forward (Frame Skip).

> **Development Note**: Check `src/main.c` if you wish to change the default behavior (e.g., auto-loading a specific ROM for testing).

---

## ⚠️ Disclaimer

This project overclocks the RP2040 to **266MHz**. While generally safe, this exceeds the official specification. Ensure proper power supply and wiring.

## Credits

*   Based on [Pico-GB](https://github.com/YouMakeTech/Pico-GB) by **YouMakeTech**.
*   Modified by **Kiki Ginanjar** (KemonGB).

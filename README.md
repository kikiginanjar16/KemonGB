# Pico-GB (RP2040 Game Boy Emulator)

This project is a modified version of the [Pico-GB / RP2040-GB](https://github.com/YouMakeTech/Pico-GB) emulator, customized to support **ST7735** displays and specific SD card wiring configurations.

Powered by the RP2040 microcontroller (Raspberry Pi Pico), it emulates the original Game Boy (DMG) with features like:
*   **ST7735 Display** support (128x160)
*   **SD Card** support for loading ROMs
*   **Overclocking** (266MHz) for smooth 60fps emulation
*   **Sound** support (I2S)

---

## 🔌 Pinout Configuration

### SD Card (SPI Mode)
| SD Card Pin | RP2040 GPIO | Function     |
|-------------|-------------|--------------|
| **SCK**     | **GP14**    | SPI Clock    |
| **MOSI**    | **GP15**    | SPI TX       |
| **MISO**    | **GP12**    | SPI RX       |
| **CS**      | **GP13**    | Chip Select  |
| **VCC**     | **3.3V**    | Power (3v3)  |
| **GND**     | **GND**     | Ground       |

> **Note:** The SPI Baud rate for the SD card is set to **1 MHz** to ensure stability on breadboards.

### LCD Display (ST7735)
| LCD Pin | RP2040 GPIO | Function      |
|---------|-------------|---------------|
| **CS**  | **GP17**    | Chip Select   |
| **SCK** | **GP18**    | SPI Clock     |
| **SDA** | **GP19**    | MOSI / Data   |
| **DC**  | **GP20**    | Data/Command  |
| **RST** | **GP21**    | Reset         |
| **BL**  | **GP22**    | Backlight     |

### Buttons (Game Boy)
| Button | GPIO |
|--------|------|
| UP     | GP2  |
| DOWN   | GP3  |
| LEFT   | GP4  |
| RIGHT  | GP5  |
| A      | GP6  |
| B      | GP7  |
| SELECT | GP8  |
| START  | GP9  |

### Audio (I2S - MAX98357A)
| Pin  | GPIO |
|------|------|
| DIN  | GP26 |
| BCLK | GP27 |
| LRC  | GP28 |

---

## 🛠️ How to Build

### Prerequisites
*   **CMake** (3.13 or newer)
*   **ARM GCC Toolchain** (`arm-none-eabi-gcc`)
*   **Raspberry Pi Pico SDK** installed and configured in your environment.

### Build Steps (Command Line)

1.  **Clone the Repository**
    ```bash
    git clone --recursive <repository-url>
    cd Pico-GB
    ```

2.  **Create Build Directory**
    ```bash
    mkdir build
    cd build
    ```

3.  **Configure CMake**
    ```bash
    cmake -G "Ninja" ..
    ```
    *(Note: On Windows, `-G "Ninja"` is recommended. On Mac/Linux, you can usually just run `cmake ..`)*

4.  **Compile**
    ```bash
    cmake --build .
    ```


5.  **Output**
    The build will generate a file named `RP2040_GB.uf2` in the `build` directory.

---

## 🎮 How to Use

1.  **Prepare SD Card**: Code assumes a FAT32 micro SD card.
2.  **Add Games**: Copy your Game Boy ROMs (`.gb` files) to the **root** of the SD card.
3.  **Flash Pico**:
    *   Hold the **BOOTSEL** button on the Pico.
    *   Connect it to PC via USB.
    *   Copy `RP2040_GB.uf2` to the `RPI-RP2` drive.
4.  **Play**: The device will reboot, mount the SD card, and show the ROM selection menu.

---

## ⚠️ Disclaimer
This project overclocks the RP2040 to 266MHz. While generally safe, please use at your own risk. Ensure your wiring is correct (especially 3.3V for SD cards) to avoid damaging hardware.

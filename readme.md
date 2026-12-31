# exqudens-cpp-embedded-nucleo-h7a3ziq-bsp

-   Uses board: `NUCLEO-H7A3ZI-Q`
-   Uses MCU: `STM32H7A3ZIT6Q` (STM32CubeIDE MCU: `STM32H7A3ZITxQ`)
-   Requires: `cmake`, `ninja`, `STM32CubeMX`
-   Uses `stm32cubeide` version `2.3.0`

## assign-driver

01. Open `Control Panel` and switch view to `Small icons` (Top right corner).
01. Find and right click `Device Manager` select `Run as administrator`.
01. The device should be in `Other devices` group with name `STM32 Virtual USBPort`.
01. Right click device and select `Update driver`.
01. In opened window select `Browse my computer for drivers`.
01. In opened window select `Let me pick from a list of available drivers on my computer`.
01. In opened window select `Universal Serial Bus devices` (Bottom) and click `Next`.
01. In opened window select `WinUsb Device` for `Manufacturer` (Left list) and `WinUsb Device` for `Model` (Right list) and click `Next`.
01. In opened window select `Yes` for `Update Driver Warning`.
01. In opened window click `Close`.
01. The device now should be in `Universal Serial Bus devices` group with name `STM32 Virtual USBPort`.
01. Close `Device Manager`.

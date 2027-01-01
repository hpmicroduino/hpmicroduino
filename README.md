# Arduino core for the HPMicro boards

The Arduino HPMicro project is an open source project to support the development of Arduino-compatible boards based on the HPMicro SoC.

## Usage

The HPMicroDuino core can be installed using the Arduino Boards Manager by adding the URL of the JSON manifest of the latest version of the core:

http://github.com/hpmicroduino/hpmicroduino_tools/releases/latest/download/package_hpmicroduino_index.json

Once the Boards Manager index is refreshed, HPMicroDuino should apppear under the list of boards packages available for installation.

> [!WARNING]
> - Only Arduino IDE >= 2 is supported.
> - Since the DSP-capable [cross-compiler used for this boards package](https://github.com/andestech/Andes-Development-Kit/releases) is only available in Linux and Windows variants, this boards package only supports Windows and Linux hosts.

## Supported Boards

Here are the boards supported by the Arduino HPMicro project:

| **Board**      |  **Soc**   |                                     **schematic diagram**                                      |                                **Pin Informations**                                 |
| -------------- | :--------: | :--------------------------------------------------------------------------------------------: | :---------------------------------------------------------------------------------: |
| HPM5300EVK     | HPM5361ICB | [HPM5300EVKREVC](https://www.hpmicro.com/Public/Uploads/uploadfile/files/20240620/HPM5300EVKREVC.pdf) |     [HPM5300EVK Pin Infos](variants/HPM5361ICB/README_hpm5300evk_Arduino_en.md)     |
| HPM5301EVKLITE |  HPM5301IEG   |                                                                                                | [HPM5301EVKLITE Pin Infos](variants/HPM5301IEG/README_hpm5301evklite_Arduino_en.md) |
| HPM53 Pico     | HPM5361ICF |                                                                                                |         [HPM53 Pico Pinout](variants/HPM5361ICF/HPM53_Pico_v1.0_pinout.png)         |

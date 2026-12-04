# BATONS MK.5 — Tricycle

自作キャスターの三輪ロボット。

<img src="images/main.jpg" width="420" alt="MK.5">

- 資料の日付: 2022-10-04
- 作者: 三好陽向 (Hinata Miyoshi)

## 概要

- 赤外線リモコン操作の三輪車
- キャスターは自作
- グルーガンで滑り止め

## 操作

市販のテレビ用赤外線リモコン(ELECOM ERC-TV01SBK-MU)

| キー | 動作 |
|---|---|
| 2 / 8 | 前進(モーターON) / 停止(モーターOFF) |
| 4 / 6 | 左折 / 右折 |
| 5 | 直進(舵を中央に戻す) |

## ハードウェア

| 項目 | 内容 |
|---|---|
| 電源 | 単3電池×2(スライドより) |

## プログラム

- [`firmware/tricycle/tricycle.ino`](firmware/tricycle/tricycle.ino)
- 使用ライブラリ: IRremote、Servo
- 赤外線受信のコメントは[burariweb.info](https://burariweb.info)の入門記事に由来

再ビルドは未確認。

## ギャラリー

<img src="images/01.jpg" width="420">
<img src="images/02.jpg" width="420">
<img src="images/03.jpg" width="420">
<img src="images/04.jpg" width="420">
<img src="images/05.jpg" width="420">
<img src="images/06.jpg" width="420">

## BATONSシリーズ

[MK.1](https://github.com/Hinata-344/BATONS_MK.1_FOS) / [MK.2](https://github.com/Hinata-344/BATONS_MK.2) / [MK.3](https://github.com/Hinata-344/BATONS_MK.3_MAICR) / [MK.4](https://github.com/Hinata-344/BATONS_MK.4_QWPR) / **MK.5** / [MK.6](https://github.com/Hinata-344/BATONS_MK.6_QuickBlast) / [MK.7](https://github.com/Hinata-344/BATONS_MK.7_RhinoBike) / [MK.8](https://github.com/Hinata-344/BATONS_MK.8_BigLion) / [MK.9](https://github.com/Hinata-344/BATONS_MK.9_TankGun) / [MK.10](https://github.com/Hinata-344/BATONS_MK.10_WildRush) / [MK.11](https://github.com/Hinata-344/BATONS_MK.11_Diablo) / [MK.12](https://github.com/Hinata-344/BATONS_MK.12_Advance) / [MK.13](https://github.com/Hinata-344/BATONS_MK.13_TinyCompanion) / [MK.14](https://github.com/Hinata-344/BATONS_MK.14_Tony2) / [MK.15](https://github.com/Hinata-344/BATONS_MK.15_RollingShell) / [MK.16](https://github.com/Hinata-344/BATONS_MK.16_SparkleChaser) / [MK.17](https://github.com/Hinata-344/BATONS_MK.17_Beak) / [MK.18](https://github.com/Hinata-344/BATONS_MK.18_Gobbler) / [MK.19](https://github.com/Hinata-344/BATONS_MK.19)

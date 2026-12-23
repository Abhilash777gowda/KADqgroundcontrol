<p align="center">
  <img src="custom/res/brand_logo.png" alt="Krishi Abhi Drones LLP" width="280">
</p>

<h1 align="center">Krishi Abhi GCS</h1>

<p align="center">
  <strong>Ground control for precision agriculture and professional flight operations</strong>
</p>

<p align="center">
  <a href="https://github.com/Abhilash777gowda/KADqgroundcontrol/actions/workflows/krishi-abhi-windows.yml">
    <img src="https://github.com/Abhilash777gowda/KADqgroundcontrol/actions/workflows/krishi-abhi-windows.yml/badge.svg" alt="Windows build">
  </a>
  <a href="https://github.com/Abhilash777gowda/KADqgroundcontrol/actions/workflows/krishi-abhi-android.yml">
    <img src="https://github.com/Abhilash777gowda/KADqgroundcontrol/actions/workflows/krishi-abhi-android.yml/badge.svg" alt="Android build">
  </a>
  <a href=".github/COPYING.md">
    <img src="https://img.shields.io/badge/license-Apache%202.0%20%7C%20GPLv3-blue" alt="License">
  </a>
</p>

<p align="center">
  <a href="https://github.com/Abhilash777gowda/KADqgroundcontrol/releases">Releases</a>
  &nbsp;&nbsp;|&nbsp;&nbsp;
  <a href="https://docs.qgroundcontrol.com/master/en/qgc-user-guide/">Documentation</a>
  &nbsp;&nbsp;|&nbsp;&nbsp;
  <a href="https://github.com/Abhilash777gowda/KADqgroundcontrol/issues">Report an issue</a>
</p>

---

## Overview

**Krishi Abhi GCS** is a customized ground control station maintained by
**Krishi Abhi Drones LLP**, Chikkaballapur, Karnataka. It is built on QGroundControl for MAVLink-enabled
vehicles and provides a reliable workflow for mission planning, in-flight monitoring, vehicle setup, and
post-flight diagnostics.

The application is intended for agricultural spraying, aerial surveying, and RPTO flight-training environments
using compatible PX4 or ArduPilot flight controllers.

## Key capabilities

| Area | Capabilities |
| --- | --- |
| Mission planning | Interactive waypoints, survey grids, field boundaries, and terrain-aware mission tools |
| Live operations | Real-time position, flight path, attitude, battery, mode, and telemetry display |
| Vehicle setup | Firmware, sensors, radio, power, ESC, safety, and flight mode configuration |
| Video | GStreamer-based RTSP/UDP/RTP video feeds with in-flight and recording support |
| Diagnostics | MAVLink traffic inspection, console access, parameter editing, and flight log download |
| Fleet operations | Monitor and manage multiple connected vehicles from a single station |
| Platform support | Dedicated Windows desktop and Android builds for field use |

## Getting started

1. Download a build from the [Releases page](https://github.com/Abhilash777gowda/KADqgroundcontrol/releases).
2. Install the package for Windows or Android.
3. Connect the vehicle by USB, Wi-Fi, telemetry radio, or another supported MAVLink link.
4. Complete vehicle setup and sensor calibration before the first flight.
5. Plan a mission, verify airspace and geofencing requirements, and perform a pre-flight checklist.
6. Use the Fly view to monitor the vehicle throughout the operation.

> **No published releases are available yet.** Development builds can be obtained from successful GitHub Actions
> runs or by building from source.

## Downloads and builds

| Platform | Workflow | Output |
| --- | --- | --- |
| Windows | [Krishi Abhi Windows](.github/workflows/krishi-abhi-windows.yml) | Windows installer or executable |
| Android | [Krishi Abhi Android](.github/workflows/krishi-abhi-android.yml) | Android APK |

GitHub Actions artifacts are intended for testing and evaluation. Release builds will be published on the
[Releases page](https://github.com/Abhilash777gowda/KADqgroundcontrol/releases) when available.

## Build from source

### Requirements

- CMake and a supported C++20 toolchain
- Qt version specified by `build-config.json`
- Platform-specific build dependencies listed in the repository documentation
- Git with network access for submodules and dependencies

### Configure and build

```bash
git clone https://github.com/Abhilash777gowda/KADqgroundcontrol.git
cd KADqgroundcontrol

just setup
just configure
just build
```

The `just` recipes are the repository's primary build workflow. Run `just --list` for the available commands,
or see [tools/README.md](tools/README.md) for platform setup and build details.

## Safety

Always follow the aircraft manufacturer's instructions, applicable DGCA regulations, local airspace rules, and
site-specific operating procedures.

- Perform a complete pre-flight inspection.
- Verify GPS quality, geofence, return-to-launch, failsafes, battery status, and control link.
- Keep a clear operating area and maintain visual line of sight unless specifically authorized.
- Start with a conservative mission and supervised test flight.
- Do not use an unverified development build for commercial or safety-critical operations.

The software is an operational aid and does not replace pilot judgment or required safety procedures.

## Documentation and support

- [QGroundControl User Guide](https://docs.qgroundcontrol.com/master/en/qgc-user-guide/) - daily build
  documentation
- [QGroundControl Developer Guide](https://docs.qgroundcontrol.com/master/en/qgc-dev-guide/) - architecture and
  development information
- [Contributing Guide](.github/CONTRIBUTING.md) - repository contribution process
- [Issues](https://github.com/Abhilash777gowda/KADqgroundcontrol/issues) - bugs and feature requests

For security concerns, follow the repository's
[security policy](.github/SECURITY.md) rather than posting sensitive information publicly.

## Contributing

Contributions are welcome for bug fixes, platform improvements, documentation, and field-tested feature
enhancements.

1. Fork the repository and create a focused feature branch.
2. Follow the conventions in [CODING_STYLE.md](CODING_STYLE.md).
3. Build and test the affected platform before submitting changes.
4. Open a pull request with the purpose, testing performed, and any operational implications.

## Upstream project

Krishi Abhi GCS is based on [QGroundControl](https://github.com/mavlink/qgroundcontrol), the open-source ground
control station maintained by the Dronecode community and MAVLink ecosystem.

## License

This project retains QGroundControl's dual-license model under **Apache License 2.0** or **GNU GPL v3**.
See [.github/COPYING.md](.github/COPYING.md) for license details and compatibility requirements.

---

<p align="center">
  <strong>Krishi Abhi Drones LLP</strong><br>
  Precision agriculture. Reliable missions. Safer flight operations.
</p>

# Shadow Quest - Development Setup

This file adds initial developer setup notes for building the Unreal project locally. It supplements the existing README in the repository.

Prerequisites:
- Unreal Engine 5.3 installed
- Visual Studio 2022 (Windows) or Xcode (macOS)
- Android SDK/NDK if packaging for Android

Quick steps to open the project:
1. git fetch origin
2. git checkout feature/core-gameplay-ue5
3. cd Unreal
4. Open ShadowQuest.uproject in Unreal Editor 5.3
5. If prompted, generate project files and compile the C++ modules

Notes:
- This branch adds C++ gameplay scaffolding under Unreal/Source/ShadowQuest.
- Replace placeholder assets in Unreal/Content with your own art/audio.


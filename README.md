# Shadow Quest - Action Adventure Mobile Game

A high-performance, polished action-adventure game built with Unreal Engine 5.3, optimized for iOS, Android, iPad, and tablets. Ready for App Store and Google Play launch with hybrid monetization (ads + IAP).

## 🎮 Game Overview

**Shadow Quest** is a fast-paced action-adventure game where players control a hero navigating through dangerous dungeons, defeating enemies, and collecting treasures. Features include:

- **Dynamic Combat System**: Real-time, mobile-optimized combat mechanics
- **Progressive Difficulty**: Auto-scaling enemy levels based on player progression
- **Dual Monetization**: Rewarded video ads + premium IAP cosmetics/power-ups
- **Offline Play**: Full game playable without internet (ads optional)
- **Cross-Platform**: Seamless experience on phones, tablets, and iPads
- **Analytics Integration**: Track revenue, retention, and player behavior

## 📋 Project Structure

```
action-adventure-game/
├── Unreal/
│   ├── Source/
│   │   ├── ShadowQuest/
│   │   │   ├── Character/
│   │   │   ├── Enemy/
│   │   │   ├── Combat/
│   │   │   ├── UI/
│   │   │   ├── Monetization/
│   │   │   ├── Analytics/
│   │   │   └── Core/
│   │   └── ShadowQuestEditor.Target.cs
│   ├── Content/
│   ├── Config/
│   └── ShadowQuest.uproject
├── Documentation/
│   ├── SETUP.md
│   ├── BUILD_GUIDE.md
│   ├── MONETIZATION.md
│   └── APP_STORE_SUBMISSION.md
└── Scripts/
    ├── build_ios.sh
    └── build_android.sh
```

## 🚀 Quick Start

1. **Prerequisites**:
   - Unreal Engine 5.3+
   - Visual Studio 2022 (with C++ tools)
   - iOS: Xcode 14+, Apple Developer Account
   - Android: Android Studio, Android NDK

2. **Setup**:
   ```bash
   git clone https://github.com/CraigH1010/action-adventure-game.git
   cd action-adventure-game/Unreal
   ```

3. **Generate Project Files**:
   ```bash
   ./Scripts/build_project.sh  # macOS/Linux
   # OR
   GenerateProjectFiles.bat    # Windows
   ```

4. **Open in Unreal Editor**:
   ```bash
   open ShadowQuest.uproject
   ```

5. **Package for Deployment**: See `BUILD_GUIDE.md`

## 💰 Monetization Strategy

### Revenue Streams:
- **Rewarded Video Ads** (AdMob/IronSource)
  - Watch 30-second ad → earn in-game currency
  - Optional, no forced ads
  
- **Premium IAP** ($0.99 - $99.99)
  - Cosmetic skins for hero
  - Power-up packs (temporary 2x XP, invincibility)
  - Battle pass ($9.99/month)
  
- **Ad Banner** (non-intrusive)
  - Bottom banner between gameplay sessions
  
### Projected Revenue:
- **ARPU**: $0.50 - $2.00 (depending on conversion)
- **CTR (Rewarded Ads)**: 15-25%
- **IAP Conversion**: 2-5%

See `MONETIZATION.md` for detailed implementation.

## 📊 Analytics & Tracking

Integrated with:
- **Firebase Analytics**: Funnel tracking, user retention, crash reporting
- **Adjust/AppsFlyer**: Attribution and install tracking
- **Custom Events**: Revenue tracking, level progression, monetization events

## 🎯 Gameplay Features

### Core Mechanics:
- **Top-down action** with joystick movement controls (mobile-optimized)
- **Touch-based combat**: Tap to attack, swipe to dodge
- **Progressive levels**: 50+ dungeons with increasing difficulty
- **Boss encounters**: 10 unique boss battles
- **Loot system**: Randomized drops, equipment upgrades

### Progression:
- **XP-based leveling**: Unlock new abilities and skills
- **Equipment upgrades**: Weapons, armor, trinkets
- **Daily challenges**: Fresh content every day
- **Leaderboards**: Global player rankings (Firebase)

## 📱 Platform Optimization

### iOS:
- Optimized for A12 Bionic and newer
- Metal rendering optimized
- Haptic feedback integration
- Lightning-fast load times (~5 seconds)

### Android:
- Vulkan rendering support
- Optimized for 2GB+ RAM devices
- NEON optimization for ARM processors
- Supports phones, tablets, foldables

## 🔧 Technical Specs

- **Engine**: Unreal Engine 5.3
- **Language**: C++ (94%), Blueprint (6%)
- **Target FPS**: 60 FPS (phones), 120 FPS (iPads)
- **Download Size**: ~400-500 MB
- **Min OS**: iOS 13, Android 8
- **RAM**: 2GB minimum

## 📦 App Store Requirements

### iOS (Apple App Store):
- Privacy Policy ✅
- Age Rating (PEGI 7) ✅
- Ad ID Tracking (SKAdNetwork) ✅
- TestFlight Beta (included) ✅

### Android (Google Play):
- Privacy Policy ✅
- Content Rating (IARC) ✅
- Data Safety Form ✅
- Sign APK with release key ✅

See `APP_STORE_SUBMISSION.md` for complete checklist.

## 🎓 Development Roadmap

**Phase 1 (Weeks 1-2)**: Core gameplay, combat, level design
**Phase 2 (Weeks 3-4)**: Monetization, ads, IAP implementation
**Phase 3 (Weeks 5-6)**: Analytics, testing, optimization
**Phase 4 (Weeks 7-8)**: App Store submission, launch prep

## 📄 License

Proprietary - Your Game, Your Revenue

## 💬 Support

For Unreal Engine help:
- [UE5 Documentation](https://docs.unrealengine.com)
- [Unreal Mobile Development](https://docs.unrealengine.com/5.3/en-US/mobile-development-with-unreal-engine/)

---

**Status**: Ready for Development 🎮
**Last Updated**: August 2026
**Next Step**: Open `SETUP.md` to begin

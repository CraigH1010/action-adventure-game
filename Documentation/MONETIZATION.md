# Monetization Hooks (placeholder)

This document describes where monetization and analytics adapters are provided and how to replace placeholder hooks with real SDKs and IDs.

Included:
- Placeholder adapter classes (C++): add your SDK initialization in GameMode or a dedicated manager.
- Example events: RewardedAdWatched(), OnPurchaseComplete(), LogRevenueEvent().

How to integrate real SDKs:
1. Decide on providers (AdMob / Unity Ads / IronSource / AppLovin).
2. Add provider SDK per their Unreal plugin instructions (usually as plugins or third-party libs).
3. Replace placeholder IDs with your publisher IDs in config files.
4. Test with test ads and sandbox IAPs before production.

Important:
- You must supply real publisher IDs and store SKUs yourself. This branch includes placeholders only.

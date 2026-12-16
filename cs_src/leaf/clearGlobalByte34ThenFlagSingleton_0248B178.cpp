#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248B178 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248B178, mField0x14, 0x14);

struct GlobalRoot_0248B178 {
    u8 _pad0x34[0x34];
    be<u8> mField0x34;
};

PAINTSPLASH_OFFSET(GlobalRoot_0248B178, mField0x34, 0x34);

static void clearGlobalByte34ThenFlagSingleton_0248B178()
{
    PAINTSPLASH_FUNC(0x0248B178, void);
    GlobalRoot_0248B178* root = gabi::at<GlobalRoot_0248B178>(gabi::load<u32>(kGlobal5F40Slot)); root->mField0x34 = 0; u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248B178>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248B178, clearGlobalByte34ThenFlagSingleton_0248B178);

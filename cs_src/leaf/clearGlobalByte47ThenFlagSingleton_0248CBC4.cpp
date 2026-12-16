#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248CBC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248CBC4, mField0x14, 0x14);

struct GlobalRoot_0248CBC4 {
    u8 _pad0x47[0x47];
    be<u8> mField0x47;
};

PAINTSPLASH_OFFSET(GlobalRoot_0248CBC4, mField0x47, 0x47);

static void clearGlobalByte47ThenFlagSingleton_0248CBC4()
{
    PAINTSPLASH_FUNC(0x0248CBC4, void);
    GlobalRoot_0248CBC4* root = gabi::at<GlobalRoot_0248CBC4>(gabi::load<u32>(kGlobal5F40Slot)); root->mField0x47 = 0; u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248CBC4>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248CBC4, clearGlobalByte47ThenFlagSingleton_0248CBC4);

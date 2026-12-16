#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248B038 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248B038, mField0x14, 0x14);

struct GlobalNext_0248B038 {
    u8 _pad0x938[0x938];
    be<u8> mField0x938;
};

struct GlobalRoot_0248B038 {
    u8 _pad0x90[0x90];
    gptr<GlobalNext_0248B038> mField0x90;
};

PAINTSPLASH_OFFSET(GlobalNext_0248B038, mField0x938, 0x938);
PAINTSPLASH_OFFSET(GlobalRoot_0248B038, mField0x90, 0x90);

static void setGlobalChainByte938ThenFlagSingleton_0248B038(u32 value)
{
    PAINTSPLASH_FUNC(0x0248B038, void, value);
    GlobalRoot_0248B038* root = gabi::at<GlobalRoot_0248B038>(gabi::load<u32>(kGlobal5F40Slot)); GlobalNext_0248B038* next = root->mField0x90.get(); next->mField0x938 = static_cast<u8>(value); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248B038>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248B038, setGlobalChainByte938ThenFlagSingleton_0248B038);

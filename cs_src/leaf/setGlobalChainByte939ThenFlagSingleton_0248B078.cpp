#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248B078 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248B078, mField0x14, 0x14);

struct GlobalNext_0248B078 {
    u8 _pad0x939[0x939];
    be<u8> mField0x939;
};

struct GlobalRoot_0248B078 {
    u8 _pad0x90[0x90];
    gptr<GlobalNext_0248B078> mField0x90;
};

PAINTSPLASH_OFFSET(GlobalNext_0248B078, mField0x939, 0x939);
PAINTSPLASH_OFFSET(GlobalRoot_0248B078, mField0x90, 0x90);

static void setGlobalChainByte939ThenFlagSingleton_0248B078(u32 value)
{
    PAINTSPLASH_FUNC(0x0248B078, void, value);
    GlobalRoot_0248B078* root = gabi::at<GlobalRoot_0248B078>(gabi::load<u32>(kGlobal5F40Slot)); GlobalNext_0248B078* next = root->mField0x90.get(); next->mField0x939 = static_cast<u8>(value); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248B078>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248B078, setGlobalChainByte939ThenFlagSingleton_0248B078);

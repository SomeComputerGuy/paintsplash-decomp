#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248C568 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248C568, mField0x14, 0x14);

struct GlobalNext_0248C568 {
    u8 _pad0x347[0x347];
    be<u8> mField0x347;
};

struct GlobalRoot_0248C568 {
    u8 _pad0x90[0x90];
    gptr<GlobalNext_0248C568> mField0x90;
};

PAINTSPLASH_OFFSET(GlobalNext_0248C568, mField0x347, 0x347);
PAINTSPLASH_OFFSET(GlobalRoot_0248C568, mField0x90, 0x90);

static u32 flagSingletonThenReturnGlobalChainByte347_0248C568()
{
    PAINTSPLASH_FUNC(0x0248C568, u32);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248C568>(flagObject)->mField0x14 = 1; GlobalRoot_0248C568* root = gabi::at<GlobalRoot_0248C568>(gabi::load<u32>(kGlobal5F40Slot)); GlobalNext_0248C568* next = root->mField0x90.get(); return next->mField0x347;
}

VERIFY(0x0248C568, flagSingletonThenReturnGlobalChainByte347_0248C568);

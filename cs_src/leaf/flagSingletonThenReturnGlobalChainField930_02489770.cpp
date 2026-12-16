#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_02489770 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02489770, mField0x14, 0x14);

struct GlobalNext_02489770 {
    u8 _pad0x930[0x930];
    be<u32> mField0x930;
};

struct GlobalRoot_02489770 {
    u8 _pad0x90[0x90];
    gptr<GlobalNext_02489770> mField0x90;
};

PAINTSPLASH_OFFSET(GlobalNext_02489770, mField0x930, 0x930);
PAINTSPLASH_OFFSET(GlobalRoot_02489770, mField0x90, 0x90);

static u32 flagSingletonThenReturnGlobalChainField930_02489770()
{
    PAINTSPLASH_FUNC(0x02489770, u32);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02489770>(flagObject)->mField0x14 = 1; GlobalRoot_02489770* root = gabi::at<GlobalRoot_02489770>(gabi::load<u32>(kGlobal5F40Slot)); GlobalNext_02489770* next = root->mField0x90.get(); return next->mField0x930;
}

VERIFY(0x02489770, flagSingletonThenReturnGlobalChainField930_02489770);

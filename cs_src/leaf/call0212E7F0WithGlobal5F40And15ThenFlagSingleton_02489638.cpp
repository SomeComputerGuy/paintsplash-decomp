#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_02489638 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02489638, mField0x14, 0x14);

static void call0212E7F0WithGlobal5F40And15ThenFlagSingleton_02489638()
{
    PAINTSPLASH_FUNC(0x02489638, void);
    u32 root = gabi::load<u32>(kGlobal5F40Slot); gabi::call<void>(0x0212E7F0, root, 15u); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02489638>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x02489638, call0212E7F0WithGlobal5F40And15ThenFlagSingleton_02489638);

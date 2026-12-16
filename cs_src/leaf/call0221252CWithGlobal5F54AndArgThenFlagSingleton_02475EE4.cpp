#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal54Slot = 0x100B5F54u;

struct Flagged_02475EE4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02475EE4, mField0x14, 0x14);

static void call0221252CWithGlobal5F54AndArgThenFlagSingleton_02475EE4(u32 value)
{
    PAINTSPLASH_FUNC(0x02475EE4, void, value);
    u32 root = gabi::load<u32>(kGlobal54Slot); gabi::call<void>(0x0221252C, root, value); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02475EE4>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x02475EE4, call0221252CWithGlobal5F54AndArgThenFlagSingleton_02475EE4);

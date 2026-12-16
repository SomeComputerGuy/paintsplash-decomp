#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal58Slot = 0x100B5F58u;

struct Flagged_02482260 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02482260, mField0x14, 0x14);

static void call02221130WithGlobal5F58AndArgThenFlagSingleton_02482260(u32 value)
{
    PAINTSPLASH_FUNC(0x02482260, void, value);
    u32 root = gabi::load<u32>(kGlobal58Slot); gabi::call<void>(0x02221130, root, value); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02482260>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x02482260, call02221130WithGlobal5F58AndArgThenFlagSingleton_02482260);

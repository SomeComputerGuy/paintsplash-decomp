#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248C384 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248C384, mField0x14, 0x14);

static void call0212E7F0WithGlobal5F40AndAThenFlagSingleton_0248C384()
{
    PAINTSPLASH_FUNC(0x0248C384, void);
    u32 root = gabi::load<u32>(kGlobal5F40Slot); gabi::call<void>(0x0212E7F0, root, 10u); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248C384>(flagObject)->mField0x14 = 1; 
}

VERIFY(0x0248C384, call0212E7F0WithGlobal5F40AndAThenFlagSingleton_0248C384);

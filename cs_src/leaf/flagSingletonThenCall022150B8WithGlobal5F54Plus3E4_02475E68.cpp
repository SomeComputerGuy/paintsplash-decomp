#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal54Slot = 0x100B5F54u;

struct Flagged_02475E68 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_02475E68, mField0x14, 0x14);

PAINTSPLASH_OPAQUE(GlobalSub_02475E68);

struct GlobalRoot_02475E68 {
    u8 _pad0x3E4[0x3E4];
    GlobalSub_02475E68 mField0x3E4;
};

PAINTSPLASH_OFFSET(GlobalRoot_02475E68, mField0x3E4, 0x3E4);

static void flagSingletonThenCall022150B8WithGlobal5F54Plus3E4_02475E68()
{
    PAINTSPLASH_FUNC(0x02475E68, void);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_02475E68>(flagObject)->mField0x14 = 1; GlobalRoot_02475E68* root = gabi::at<GlobalRoot_02475E68>(gabi::load<u32>(kGlobal54Slot)); gabi::call<void>(0x022150B8, &root->mField0x3E4);
}

VERIFY(0x02475E68, flagSingletonThenCall022150B8WithGlobal5F54Plus3E4_02475E68);

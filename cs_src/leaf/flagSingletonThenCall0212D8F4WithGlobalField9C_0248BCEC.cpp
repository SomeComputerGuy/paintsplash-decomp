#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248BCEC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248BCEC, mField0x14, 0x14);

struct GlobalRoot_0248BCEC {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(GlobalRoot_0248BCEC, mField0x9C, 0x9C);

static void flagSingletonThenCall0212D8F4WithGlobalField9C_0248BCEC()
{
    PAINTSPLASH_FUNC(0x0248BCEC, void);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248BCEC>(flagObject)->mField0x14 = 1; GlobalRoot_0248BCEC* root = gabi::at<GlobalRoot_0248BCEC>(gabi::load<u32>(kGlobal5F40Slot)); u32 argument = root->mField0x9C; gabi::call<void>(0x0212D8F4, argument);
}

VERIFY(0x0248BCEC, flagSingletonThenCall0212D8F4WithGlobalField9C_0248BCEC);

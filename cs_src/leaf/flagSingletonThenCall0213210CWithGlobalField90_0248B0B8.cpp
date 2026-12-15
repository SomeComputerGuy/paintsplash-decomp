#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal5F40Slot = 0x100B5F40u;

struct Flagged_0248B0B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0248B0B8, mField0x14, 0x14);

struct GlobalRoot_0248B0B8 {
    u8 _pad0x90[0x90];
    be<u32> mField0x90;
};

PAINTSPLASH_OFFSET(GlobalRoot_0248B0B8, mField0x90, 0x90);

static void flagSingletonThenCall0213210CWithGlobalField90_0248B0B8()
{
    PAINTSPLASH_FUNC(0x0248B0B8, void);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0248B0B8>(flagObject)->mField0x14 = 1; GlobalRoot_0248B0B8* root = gabi::at<GlobalRoot_0248B0B8>(gabi::load<u32>(kGlobal5F40Slot)); u32 argument = root->mField0x90; gabi::call<void>(0x0213210C, argument);
}

VERIFY(0x0248B0B8, flagSingletonThenCall0213210CWithGlobalField90_0248B0B8);

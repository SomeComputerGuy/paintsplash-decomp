#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;
static const u32 kGlobal2CSlot = 0x100B5F2Cu;

struct Flagged_0247B758 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0247B758, mField0x14, 0x14);

struct GlobalRoot_0247B758 {
    u8 _pad0x384[0x384];
    be<u32> mField0x384;
};

PAINTSPLASH_OFFSET(GlobalRoot_0247B758, mField0x384, 0x384);

static void flagSingletonThenCall025A5100WithGlobalField384_0247B758()
{
    PAINTSPLASH_FUNC(0x0247B758, void);
    u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0247B758>(flagObject)->mField0x14 = 1; GlobalRoot_0247B758* root = gabi::at<GlobalRoot_0247B758>(gabi::load<u32>(kGlobal2CSlot)); u32 argument = root->mField0x384; gabi::call<void>(0x025A5100, argument);
}

VERIFY(0x0247B758, flagSingletonThenCall025A5100WithGlobalField384_0247B758);

#include "paintsplash.h"

static const u32 kFlagHolderSlot = 0x100B5F3Cu;

struct Flagged_0247A9C4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged_0247A9C4, mField0x14, 0x14);

static void flagSingletonWithNegated025A2ED4Result_0247A9C4()
{
    PAINTSPLASH_FUNC(0x0247A9C4, void);
    u32 result = gabi::call<u32>(0x025A2ED4); u32 flagHolder = gabi::load<u32>(kFlagHolderSlot); u32 flagObject = gabi::call<u32>(0x0211CF98, flagHolder); gabi::at<Flagged_0247A9C4>(flagObject)->mField0x14 = result ^ 1u; 
}

VERIFY(0x0247A9C4, flagSingletonWithNegated025A2ED4Result_0247A9C4);

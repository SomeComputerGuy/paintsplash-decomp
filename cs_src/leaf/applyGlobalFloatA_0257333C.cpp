#include "paintsplash.h"

struct HolderObject0257333C {
    u8 _pad0x4[0x4];
    be<u32> mTarget0x4;
};

PAINTSPLASH_OFFSET(HolderObject0257333C, mTarget0x4, 0x4);

struct FlaggedObject0257333C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257333C, mFlag0x14, 0x14);

static void applyGlobalFloatA_0257333C(f32 value)
{
    PAINTSPLASH_FUNC(0x0257333C, void, value);
    u32 holder = (u32)*gabi::at<be<u32>>(0x100B5F20);
    u32 target = gabi::at<HolderObject0257333C>(holder)->mTarget0x4;
    gabi::call<void>(0x0230C5DC, target, value);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject0257333C>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x0257333C, applyGlobalFloatA_0257333C);

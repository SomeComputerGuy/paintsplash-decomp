#include "paintsplash.h"

struct HolderObject02561AB4 {
    u8 _pad0x4[0x4];
    be<u32> mTarget0x4;
};

struct TargetObject02561AB4 {
    u8 _pad0x10[0x10];
    be<u32> mValue0x10;
};

PAINTSPLASH_OFFSET(HolderObject02561AB4, mTarget0x4, 0x4);
PAINTSPLASH_OFFSET(TargetObject02561AB4, mValue0x10, 0x10);

struct FlaggedObject02561AB4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02561AB4, mFlag0x14, 0x14);

static void storeValueIfTargetPresent_02561AB4(u32 holder, u32 value)
{
    PAINTSPLASH_FUNC(0x02561AB4, void, holder, value);
    u32 target = gabi::at<HolderObject02561AB4>(holder)->mTarget0x4;
    if (target != 0) {
        gabi::at<TargetObject02561AB4>(target)->mValue0x10 = value;
    }
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject02561AB4>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x02561AB4, storeValueIfTargetPresent_02561AB4);

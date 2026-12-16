#include "paintsplash.h"

struct FlaggedObject0257397C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0257397C, mFlag0x14, 0x14);

static void callWithGlobalPtr_0257397C()
{
    PAINTSPLASH_FUNC(0x0257397C, void);
    u32 target = (u32)*gabi::at<be<u32>>(0x100B5F20);
    gabi::call<void>(0x022FF31C, target, 1u);
    u32 flaggedObject = gabi::call<u32>(0x0211CF98, (u32)*gabi::at<be<u32>>(0x100B5F3C));
    gabi::at<FlaggedObject0257397C>(flaggedObject)->mFlag0x14 = 1;
}

VERIFY(0x0257397C, callWithGlobalPtr_0257397C);

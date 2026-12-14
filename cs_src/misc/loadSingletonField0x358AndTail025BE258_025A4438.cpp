#include "paintsplash.h"

struct Singleton025A4438 {
    u8 _pad0x358[0x358];
    be<u32> mField0x358;
};

PAINTSPLASH_OFFSET(Singleton025A4438, mField0x358, 0x358);

static u32 loadSingletonField0x358AndTail025BE258_025A4438()
{
    PAINTSPLASH_FUNC(0x025A4438, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A4438* singleton = gabi::at<Singleton025A4438>(singletonAddress);
    u32 self = singleton->mField0x358.get();
    return gabi::call<u32>(0x025BE258, self);
}

VERIFY(0x025A4438, loadSingletonField0x358AndTail025BE258_025A4438);

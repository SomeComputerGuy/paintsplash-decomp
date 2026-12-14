#include "paintsplash.h"

struct Singleton025A3368 {
    u8 _pad0x388[0x388];
    be<u32> mField0x388;
};

PAINTSPLASH_OFFSET(Singleton025A3368, mField0x388, 0x388);

static u32 loadSingletonField0x388AndTail025BDE38_025A3368(u32 value)
{
    PAINTSPLASH_FUNC(0x025A3368, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A3368* singleton = gabi::at<Singleton025A3368>(singletonAddress);
    u32 self = singleton->mField0x388.get();
    return gabi::call<u32>(0x025BDE38, self, value);
}

VERIFY(0x025A3368, loadSingletonField0x388AndTail025BDE38_025A3368);

#include "paintsplash.h"

struct Singleton025A2B98 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2B98, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B869C_025A2B98(u32 value)
{
    PAINTSPLASH_FUNC(0x025A2B98, u32, value);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2B98* singleton = gabi::at<Singleton025A2B98>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B869C, singletonField, value);
}

VERIFY(0x025A2B98, loadSingletonField0x36CAndTail025B869C_025A2B98);

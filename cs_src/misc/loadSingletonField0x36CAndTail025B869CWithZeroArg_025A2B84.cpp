#include "paintsplash.h"

struct Singleton025A2B84 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2B84, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B869CWithZeroArg_025A2B84()
{
    PAINTSPLASH_FUNC(0x025A2B84, u32);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2B84* singleton = gabi::at<Singleton025A2B84>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B869C, singletonField, 0u);
}

VERIFY(0x025A2B84, loadSingletonField0x36CAndTail025B869CWithZeroArg_025A2B84);

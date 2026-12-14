#include "paintsplash.h"

struct Singleton025A2CC0 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2CC0, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025B8324_025A2CC0(u32 value, f32 float1, f32 float2)
{
    PAINTSPLASH_FUNC(0x025A2CC0, u32, value, float1, float2);
    u32 singletonAddress = *gabi::at<be<u32>>(0x100B5F2Cu & ~3u);
    Singleton025A2CC0* singleton = gabi::at<Singleton025A2CC0>(singletonAddress);
    u32 singletonField = singleton->mField0x36C.get();
    return gabi::call<u32>(0x025B8324, singletonField, value, float1, float2);
}

VERIFY(0x025A2CC0, loadSingletonField0x36CAndTail025B8324_025A2CC0);

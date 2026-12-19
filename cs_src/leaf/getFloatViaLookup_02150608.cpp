#include "paintsplash.h"
#include "g_globals.h"

struct Result02150608 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Result02150608, mField0x1, 0x1);

static f32 getFloatViaLookup_02150608(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02150608, f32, argR3, argR4);
    u32 first = gabi::call<u32>(0x02414A40, argR3 + 0x2F0u);
    u32 result = gabi::call<u32>(0x02134AD0, first);
    if (gabi::at<Result02150608>(result)->mField0x1 == 0u)
        return g_1001AA20.get();
    return gabi::call<f32>(0x02163064, result, argR4);
}

VERIFY(0x02150608, getFloatViaLookup_02150608);

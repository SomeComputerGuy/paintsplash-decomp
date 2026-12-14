#include "paintsplash.h"

struct Global025A3070 {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

PAINTSPLASH_OFFSET(Global025A3070, mField0x378, 0x378);

static u32 call025BC130WithGlobalField_025A3070(u32 arg3, u32 arg4, f32 floatArg)
{
    PAINTSPLASH_FUNC(0x025A3070, u32, arg3, arg4, floatArg);
    Global025A3070* global = gabi::at<Global025A3070>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    return gabi::call<u32>(0x025BC130, (u32)global->mField0x378, arg3, arg4, floatArg);
}

VERIFY(0x025A3070, call025BC130WithGlobalField_025A3070);

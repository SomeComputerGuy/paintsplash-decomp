#include "paintsplash.h"
#include "g_globals.h"

static u32 dispatchWithGlobalContext_025A4208(u32 self, u32 arg, f32 float1, f32 float2, f32 float3)
{
    PAINTSPLASH_FUNC(0x025A4208, u32, self, arg, float1, float2, float3);
    u32 context = gabi::load<u32>(g_100B5F2C.get() + 0x37Cu);
    return gabi::tail_ptr<u32>(0x025AA000u, context, self, arg, float1, float2, float3);
}

VERIFY(0x025A4208, dispatchWithGlobalContext_025A4208);

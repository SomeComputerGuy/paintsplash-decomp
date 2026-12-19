#include "paintsplash.h"
#include "g_globals.h"

static u32 tailCallChained_025058C4(u32 argument, f32 float1, f32 float2, f32 float3, f32 float4)
{
    PAINTSPLASH_FUNC(0x025058C4, u32, argument, float1, float2, float3, float4);
    u32 level1 = g_100B5EEC.get();
    u32 level2 = gabi::load<u32>(level1 + 0x188u);
    u32 level3 = gabi::load<u32>(level2 + 4u);
    u32 level4 = gabi::load<u32>(level3 + 0x1BCu);
    u32 level5 = gabi::load<u32>(level4);
    u32 element = gabi::load<u32>(gabi::load<u32>(level5 + 0x180u) + (gabi::load<u32>(level5 + 0x19Cu) << 2));
    u32 target = gabi::load<u32>(element + 0x160u);
    return gabi::call<u32>(0x0235DFD0, target, argument, float1, float2, float3, float4);
}

VERIFY(0x025058C4, tailCallChained_025058C4);

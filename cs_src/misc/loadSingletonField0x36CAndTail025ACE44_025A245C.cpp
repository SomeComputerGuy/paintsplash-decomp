#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Source025A245C);

struct Singleton025A245C {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A245C, mField0x36C, 0x36C);

static u32 loadSingletonField0x36CAndTail025ACE44_025A245C(Source025A245C* source, f32 float1, f32 float2, f32 float3)
{
    PAINTSPLASH_FUNC(0x025A245C, u32, source, float1, float2, float3);
    return gabi::call<u32>(0x025ACE44, gabi::at<Singleton025A245C>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u))->mField0x36C.get(), source, float1, float2, float3, g_10087410.get(), g_1008740C.get(), g_1008740C.get());
}

VERIFY(0x025A245C, loadSingletonField0x36CAndTail025ACE44_025A245C);

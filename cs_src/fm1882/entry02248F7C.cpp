#include "paintsplash.h"
#include "g_globals.h"

static u32 decomp02248F7C(u32 unusedR3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02248F7C, u32, unusedR3, arg4, arg5);
    u32 obj = gabi::call<u32>(0x02247770, unusedR3, arg4, arg5);
    if (obj == 0)
        return 0;
    u32 flagA = gabi::call<u32>(0x0228553C, obj);
    gabi::call<u32>(0x02285544, obj);
    u32 result = gabi::call<u32>(0x0228552C, obj);
    if ((flagA & 1u) == 0)
        return 0;
    if ((s32)result != 6)
        return 0;
    u32 obj2 = gabi::call<u32>(0x0225B5D8, arg5), ret = 0;
    if ((gabi::load<u32>(obj2 + 0x18) & 1u) == 0) {
        u32 obj3 = gabi::call<u32>(0x023210E8, arg5);
        f32 a = gabi::load<f32>(obj3 + 4), b = g_10028E64.get();
        if ((f64)a > (f64)b)
            ret = 1;
    }
    return ret;
}

VERIFY(0x02248F7C, decomp02248F7C);

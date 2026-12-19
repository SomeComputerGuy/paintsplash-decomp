#include "paintsplash.h"
#include "g_globals.h"

struct Out02287D34 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x1];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Out02287D34, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out02287D34, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Out02287D34, mField0xC, 0xC);

static void initOutAndCall02287D20_02287D34(u32 unused, u32 second, u32 third, Out02287D34* out)
{
    PAINTSPLASH_FUNC(0x02287D34, void, unused, second, third, out);
    if (static_cast<u32>(out->mField0x2) != 0u) {
        f32 value = g_1002AE38.get();
        out->mField0x4 = value, out->mField0xC = value, out->mField0x8 = value;
    }
    u32 result = gabi::call<u32>(0x02287D20, second + 4u, third);
    out->mField0x1 = static_cast<u8>(result), out->mField0x0 = 1u;
}

VERIFY(0x02287D34, initOutAndCall02287D20_02287D34);

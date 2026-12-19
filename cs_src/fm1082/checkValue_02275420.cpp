#include "paintsplash.h"
#include "g_globals.h"

struct Held02275420 {
    u8 _pad0x00[0x6B];
    be<u8> mField0x6B;
    u8 _pad0x6C[0x40];
    be<u32> mField0xAC;
};

struct Inner02275420 {
    u8 _pad0x00[0x134];
    be<u32> mField0x134;
};

PAINTSPLASH_OFFSET(Held02275420, mField0x6B, 0x6B);
PAINTSPLASH_OFFSET(Held02275420, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Inner02275420, mField0x134, 0x134);

static u32 checkValue_02275420(u32 base, u32 argument)
{
    PAINTSPLASH_FUNC(0x02275420, u32, base, argument);
    f32 limit = g_1002ABDC.get(), current = gabi::load<f32>(base + 0x8050u);
    if (current < limit)
        return 0;
    Held02275420* held = gabi::call<Held02275420*>(0x0231C030, argument);
    if (held->mField0x6B.get() == 0)
        return 0;
    u32 innerEA = held->mField0xAC.get();
    if (innerEA == 0)
        return 0;
    Inner02275420* inner = gabi::at<Inner02275420>(innerEA);
    return inner->mField0x134.get() == 1 ? 1u : 0u;
}

VERIFY(0x02275420, checkValue_02275420);

#include "paintsplash.h"

struct Quad02518C0C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Quad02518C0C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad02518C0C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad02518C0C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad02518C0C, mField0xC, 0xC);

static u32 copyQuadCall02518B58_02518C0C(Quad02518C0C* source, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x02518C0C, u32, source, argumentR4, argumentR5);
    gabi::Local<Quad02518C0C> local;
    local->mField0x0 = source->mField0x0, local->mField0x4 = source->mField0x4, local->mField0x8 = source->mField0x8, local->mField0xC = source->mField0xC;
    return gabi::call<u32>(0x02518B58, local.get(), argumentR4, argumentR5, 1u);
}

VERIFY(0x02518C0C, copyQuadCall02518B58_02518C0C);

#include "paintsplash.h"

struct Src02276950 {
    u8 _pad0x6C[0x6C];
    be<u32> mTag0x6C;
    be<f32> mField0x70;
    u8 _pad0xAC[0x38];
    be<u32> mField0xAC;
    u8 _pad0xB4[4];
    be<u8> mField0xB4;
    u8 _pad0xB8[3];
    be<u32> mField0xB8;
    be<u32> mField0xBC;
    be<u32> mField0xC0;
    be<u32> mField0xC4;
    be<u32> mField0xC8;
    be<u32> mField0xCC;
};

struct Out02276950 {
    be<f32> mField0x0;
    be<u8> mField0x4;
    u8 _pad0x8[3];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Src02276950, mTag0x6C, 0x6C);
PAINTSPLASH_OFFSET(Src02276950, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Src02276950, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Src02276950, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Src02276950, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Src02276950, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Src02276950, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Src02276950, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(Src02276950, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Src02276950, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(Out02276950, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Out02276950, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Out02276950, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Out02276950, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Out02276950, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Out02276950, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Out02276950, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Out02276950, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Out02276950, mField0x20, 0x20);

static const u32 kSrcOff02276950[8] = {0x70u, 0xB8u, 0xBCu, 0xC0u, 0xC4u, 0xC8u, 0xCCu, 0xACu};
static const u32 kDstOff02276950[8] = {0x0u, 0x8u, 0xCu, 0x10u, 0x14u, 0x18u, 0x1Cu, 0x20u};

static u32 copyFieldsIfTagMatches_02276950(u32 unused, Src02276950* source, u32 expected, Out02276950* out)
{
    PAINTSPLASH_FUNC(0x02276950, u32, unused, source, expected, out);
    Src02276950* resolved = gabi::call<Src02276950*>(0x0231C030, source);
    if (resolved->mTag0x6C != expected) return 0;
    if (out == nullptr) return 1;
    u32 srcAddr = gabi::ea(resolved), outAddr = gabi::ea(out);
    gabi::store<u8>(outAddr + 4u, gabi::load<u8>(srcAddr + 0xB4u));
    for (u32 i = 0; i < 8u; ++i) {
        gabi::store<u32>(outAddr + kDstOff02276950[i], gabi::load<u32>(srcAddr + kSrcOff02276950[i]));
    }
    return 1;
}

VERIFY(0x02276950, copyFieldsIfTagMatches_02276950);

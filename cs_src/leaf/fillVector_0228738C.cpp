#include "paintsplash.h"

struct Vector0228738C {
    u8 _pad0x4[4];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Vector0228738C, mField0x4, 4);
PAINTSPLASH_OFFSET(Vector0228738C, mField0x8, 8);
PAINTSPLASH_OFFSET(Vector0228738C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Vector0228738C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Vector0228738C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Vector0228738C, mField0x18, 0x18);

static void fillVector_0228738C(u32 unused, Vector0228738C* destination, u32 source)
{
    PAINTSPLASH_FUNC(0x0228738C, void, unused, destination, source);
    destination->mField0x4 = gabi::call<f32>(0x0226526Cu, source);
    destination->mField0x8 = gabi::call<f32>(0x02265134u, source);
    f32 third = gabi::call<f32>(0x0226527Cu, source);
    destination->mField0xC = third, destination->mField0x10 = destination->mField0x4.get(), destination->mField0x18 = third, destination->mField0x14 = gabi::fadds_ppc(destination->mField0x8.get(), gabi::call<f32>(0x0225D490u, source));
}

VERIFY(0x0228738C, fillVector_0228738C);

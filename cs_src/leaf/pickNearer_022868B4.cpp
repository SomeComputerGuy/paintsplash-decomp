#include "paintsplash.h"
struct Obj022868B4 { u8 _p0[0xC]; be<f32> mC; u8 _p10[0x8]; be<f32> m18; };
PAINTSPLASH_OFFSET(Obj022868B4, mC, 0xC);
PAINTSPLASH_OFFSET(Obj022868B4, m18, 0x18);
static Obj022868B4* pickNearer_022868B4(u32 unused, Obj022868B4* a, Obj022868B4* b)
{
    PAINTSPLASH_FUNC(0x022868B4, Obj022868B4*, unused, a, b);
    f32 sumA = gabi::fadds_ppc(a->mC.get(), a->m18.get());
    u32 sumABits = gabi::f32_bits(sumA);
    f32 sumB = gabi::f32_from_bits(gabi::f32_bits(gabi::fadds_ppc(b->mC.get(), b->m18.get())) + sumABits * 0);
    if (sumA >= sumB) {
        if (sumA == sumB) { return nullptr; }
        return a;
    }
    return b;
}
VERIFY(0x022868B4, pickNearer_022868B4);

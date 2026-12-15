#include "paintsplash.h"
struct Obj0224FC3C { u8 _p0[0x4]; be<f32> m4; be<f32> m8; be<f32> mC; be<f32> m10; be<u32> m14; };
PAINTSPLASH_OFFSET(Obj0224FC3C, m4, 0x4);
PAINTSPLASH_OFFSET(Obj0224FC3C, m8, 0x8);
PAINTSPLASH_OFFSET(Obj0224FC3C, mC, 0xC);
PAINTSPLASH_OFFSET(Obj0224FC3C, m10, 0x10);
PAINTSPLASH_OFFSET(Obj0224FC3C, m14, 0x14);
static void accumulateVec_0224FC3C(Obj0224FC3C* self)
{
    PAINTSPLASH_FUNC(0x0224FC3C, void, self);
    u32 count = self->m14.get() + 1;
    self->m14.set(count);
    if ((count & 1u) == 0) { return; }
    self->mC = gabi::fadds_ppc(self->mC.get(), self->m10.get());
    self->m8 = gabi::fadds_ppc(self->m8.get(), self->mC.get());
    self->m4 = gabi::fadds_ppc(self->m4.get(), self->m8.get());
}
VERIFY(0x0224FC3C, accumulateVec_0224FC3C);

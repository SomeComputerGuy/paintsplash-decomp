#include "paintsplash.h"
struct Obj0224FD8C { u8 _p0[0x1]; be<u8> m1; u8 _p2[0x2]; be<f32> m4; u8 _p8[0x10]; gptr<void> mLink; };
PAINTSPLASH_OFFSET(Obj0224FD8C, m1, 0x1);
PAINTSPLASH_OFFSET(Obj0224FD8C, m4, 0x4);
PAINTSPLASH_OFFSET(Obj0224FD8C, mLink, 0x18);
static void clampField_0224FD8C(Obj0224FD8C* self)
{
    PAINTSPLASH_FUNC(0x0224FD8C, void, self);
    if (self->m1.get() != 0) { return; }
    u32 link = gabi::ea(self->mLink.get());
    f32 value = gabi::fadds_ppc(self->m4.get(), *gabi::at<be<f32>>(link + 0x28u));
    u32 preBits = gabi::f32_bits(value);
    f32 limit = gabi::f32_from_bits(*gabi::at<be<u32>>(0x10029E9Cu) + preBits * 0);
    if (value < limit) { value = limit; }
    u32 storedBits = gabi::f32_bits(value);
    self->m4 = gabi::f32_from_bits(storedBits);
    self->m1.set(*gabi::at<be<u32>>(gabi::ea(self) + 4u) == storedBits ? 1u : 0u);
}
VERIFY(0x0224FD8C, clampField_0224FD8C);

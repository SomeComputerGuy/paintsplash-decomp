#include "paintsplash.h"

struct Holder022880D8 {
    u8 _pad0x00[0x08];
    be<f32> mField0x08;
    u8 _pad0x0C[0x04];
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder022880D8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Holder022880D8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder022880D8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Holder022880D8, mField0x18, 0x18);

static void storeFloatsAndCall_022880D8(u32 unused, Holder022880D8* self, f64 first, f64 second, f64 third)
{
    PAINTSPLASH_FUNC(0x022880D8, void, unused, self, first, second, third);
    f32 field08 = self->mField0x08;
    self->mField0x18 = gabi::f32_from_bits(gabi::f32_bits((f32)third) ^ (gabi::f32_bits(field08) - gabi::f32_bits(field08)));
    f32 sum = gabi::f32_from_bits(gabi::f32_bits(gabi::fadds_fpr(second, gabi::fpr_from_f32(field08))) ^ (gabi::f32_bits(self->mField0x18) - gabi::f32_bits((f32)third)));
    self->mField0x10 = gabi::f32_from_bits(gabi::f32_bits((f32)first) ^ (gabi::f32_bits(sum) - gabi::f32_bits(sum)));
    self->mField0x14 = gabi::f32_from_bits(gabi::f32_bits(sum) ^ (gabi::f32_bits(self->mField0x10) - gabi::f32_bits((f32)first)));
    gabi::tail_ptr<void>(0x02286CFCu, self, first, (f64)gabi::f32_from_bits(gabi::f32_bits(sum) ^ (gabi::f32_bits(self->mField0x14) - gabi::f32_bits(sum))), third);
}

VERIFY(0x022880D8, storeFloatsAndCall_022880D8);

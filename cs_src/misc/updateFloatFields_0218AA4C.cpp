#include "paintsplash.h"

struct Object0218AA4C {
    u8 _pad0x1CF0[0x1CF0];
    be<f32> mField0x1CF0;
    be<f32> mField0x1CF4;
    be<f32> mField0x1CF8;
    be<f32> mField0x1CFC;
    be<f32> mField0x1D00;
    be<u32> mField0x1D04;
};

PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1CF0, 0x1CF0);
PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1CF4, 0x1CF4);
PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1CF8, 0x1CF8);
PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1CFC, 0x1CFC);
PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1D00, 0x1D00);
PAINTSPLASH_OFFSET(Object0218AA4C, mField0x1D04, 0x1D04);

static void updateFloatFields_0218AA4C(Object0218AA4C* self)
{
    PAINTSPLASH_FUNC(0x0218AA4C, void, self);
    gabi::call<void>(0x026318A8, gabi::at<u8>(gabi::ea(self) + 0x288u), 0x1001F310u);
    if ((f32)self->mField0x1CFC == gabi::load<f32>(0x1001E530u)) return;
    self->mField0x1D04 = 4u, self->mField0x1CF4 = gabi::load<f32>(0x1001F0C8u), self->mField0x1CF0 = gabi::load<f32>(0x1001DCA0u), self->mField0x1CFC = gabi::load<f32>(0x1001E530u), self->mField0x1CF8 = (f32)self->mField0x1D00;
}

VERIFY(0x0218AA4C, updateFloatFields_0218AA4C);

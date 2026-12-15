#include "paintsplash.h"

struct Self021151A0 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Self021151A0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Self021151A0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Self021151A0, mField0x08, 0x08);

static f32 f_021151A0(Self021151A0* self)
{
    PAINTSPLASH_FUNC(0x021151A0, f32, self);
    s32 tag = (s32)self->mField0x08; u32 value = self->mField0x00;
    if (tag == 1) {
        f64 pair = 4503599627370496.0 + (f64)(value ^ 0x80000000u);
        return gabi::fsubs_fpr(pair, gabi::load<f64>(0x100161E0u));
    }
    if (tag == 2 || tag == 4 || tag == 6 || tag == 8) {
        f64 pair = 4503599627370496.0 + (f64)value;
        return gabi::fsubs_fpr(pair, gabi::load<f64>(0x100161E8u));
    }
    if (tag == 5) {
        f64 pair = 4503599627370496.0 + (f64)(u32)gabi::load<u8>(gabi::ea(self));
        return gabi::fsubs_fpr(pair, gabi::load<f64>(0x100161E8u));
    }
    if (tag == 7) {
        return gabi::call<f32>(0x0274D90C, value, (u32)self->mField0x04);
    }
    return gabi::load<f32>(gabi::ea(self));
}

VERIFY(0x021151A0, f_021151A0);

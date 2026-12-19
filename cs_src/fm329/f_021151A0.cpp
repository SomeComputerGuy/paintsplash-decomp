#include "paintsplash.h"
#include "Class_024534A4.h"
#include "g_globals.h"

static f32 f_021151A0(Class_024534A4* self)
{
    PAINTSPLASH_FUNC(0x021151A0, f32, self);
    s32 tag = (s32)self->field_0x8; u32 value = self->field_0x0;
    if (tag == 1) {
        f64 pair = 4503599627370496.0 + (f64)(value ^ 0x80000000u);
        return gabi::fsubs_fpr(pair, g_100161E0.get());
    }
    if (tag == 2 || tag == 4 || tag == 6 || tag == 8) {
        f64 pair = 4503599627370496.0 + (f64)value;
        return gabi::fsubs_fpr(pair, g_100161E8.get());
    }
    if (tag == 5) {
        f64 pair = 4503599627370496.0 + (f64)(u32)gabi::load<u8>(gabi::ea(self));
        return gabi::fsubs_fpr(pair, g_100161E8.get());
    }
    if (tag == 7) {
        return gabi::call<f32>(0x0274D90C, value, (u32)self->field_0x4);
    }
    return gabi::load<f32>(gabi::ea(self));
}

VERIFY(0x021151A0, f_021151A0);

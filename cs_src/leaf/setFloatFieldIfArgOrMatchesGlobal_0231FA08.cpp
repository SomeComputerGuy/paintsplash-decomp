#include "paintsplash.h"

struct Object0231FA08 {
    u8 _pad0xAE0[0xAE0];
    be<f32> mField0xAE0;
};

PAINTSPLASH_OFFSET(Object0231FA08, mField0xAE0, 0xAE0);

static void setFloatFieldIfArgOrMatchesGlobal_0231FA08(Object0231FA08* self, u32 argument, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x0231FA08, void, self, argument, floatValue);
    if (argument == 0u && self->mField0xAE0 != gabi::load<f32>(0x1003773Cu)) return;
    self->mField0xAE0 = floatValue;
}

VERIFY(0x0231FA08, setFloatFieldIfArgOrMatchesGlobal_0231FA08);

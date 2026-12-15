#include "paintsplash.h"

struct Object022524E0 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x18[0x4];
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022524E0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object022524E0, mField0x1C, 0x1C);

static u32 isAbsDifferenceOfFieldsLessThanGlobal_022524E0(Object022524E0* self)
{
    PAINTSPLASH_FUNC(0x022524E0, u32, self);
    f32 difference = gabi::fsubs_ppc(self->mField0x14, self->mField0x1C);
    return std::fabs(difference) < gabi::load<f32>(0x10029F88u) ? 1u : 0u;
}

VERIFY(0x022524E0, isAbsDifferenceOfFieldsLessThanGlobal_022524E0);

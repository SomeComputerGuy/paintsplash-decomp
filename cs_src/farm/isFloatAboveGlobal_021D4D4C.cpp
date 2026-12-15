#include "paintsplash.h"

struct Holder021D4D4C {
    u8 _pad0x00[0x04];
    be<f32> mField0x04;
};

PAINTSPLASH_OFFSET(Holder021D4D4C, mField0x04, 0x04);

static u32 isFloatAboveGlobal_021D4D4C(Holder021D4D4C* self)
{
    PAINTSPLASH_FUNC(0x021D4D4C, u32, self);
    return self->mField0x04 > gabi::load<f32>(0x10021B4Cu) ? 1u : 0u;
}

VERIFY(0x021D4D4C, isFloatAboveGlobal_021D4D4C);

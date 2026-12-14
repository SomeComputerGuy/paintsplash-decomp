#include "paintsplash.h"

struct Object022A5C3C {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    u8 _pad0x1C[0x4];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object022A5C3C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object022A5C3C, mField0x20, 0x20);

static void setField0x20ToOneAndField0x18ToGlobalFloat_022A5C3C(Object022A5C3C* self)
{
    PAINTSPLASH_FUNC(0x022A5C3C, void, self);
    f32 value = gabi::load<f32>(0x1002CE08u);
    self->mField0x20 = 1u; self->mField0x18 = value;
}

VERIFY(0x022A5C3C, setField0x20ToOneAndField0x18ToGlobalFloat_022A5C3C);

#include "paintsplash.h"

struct Obj022281F4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj022281F4, mField0x10, 0x10);

static void initFloatFieldsAndValue_022281F4(Obj022281F4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022281F4, void, self, value);
    self->mField0x10 = value; f32 first = gabi::load<f32>(0x10026000); f32 second = gabi::load<f32>(0x10026004); self->mField0x4 = first; self->mField0x8 = second; self->mField0x0 = first; self->mField0xC = second;
}

VERIFY(0x022281F4, initFloatFieldsAndValue_022281F4);

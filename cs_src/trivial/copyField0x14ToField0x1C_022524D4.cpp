#include "paintsplash.h"

struct Object022524D4 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x18[4];
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object022524D4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object022524D4, mField0x1C, 0x1C);

static void copyField0x14ToField0x1C_022524D4(Object022524D4* self)
{
    PAINTSPLASH_FUNC(0x022524D4, void, self);
    self->mField0x1C = self->mField0x14.get();
}

VERIFY(0x022524D4, copyField0x14ToField0x1C_022524D4);

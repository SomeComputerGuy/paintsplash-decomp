#include "paintsplash.h"

struct Obj022FB558 {
    u8 _pad0x68[0x68];
    be<f32> mField0x68;
    u8 _pad0x6C[0x20];
    be<u32> mField0x8C;
};

PAINTSPLASH_OFFSET(Obj022FB558, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Obj022FB558, mField0x8C, 0x8C);

static void setFloatField0x68AndClearField0x8C_022FB558(Obj022FB558* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022FB558, void, self, value);
    self->mField0x68 = value; self->mField0x8C = 0;
}

VERIFY(0x022FB558, setFloatField0x68AndClearField0x8C_022FB558);

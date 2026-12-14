#include "paintsplash.h"

struct Obj022F84A4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Obj022F84A4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Obj022F84A4, mField0x40, 0x40);

static void setField0x40AndShiftedField0x3C_022F84A4(Obj022F84A4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F84A4, void, self, value);
    self->mField0x40 = value; self->mField0x3C = value << 1;
}

VERIFY(0x022F84A4, setField0x40AndShiftedField0x3C_022F84A4);

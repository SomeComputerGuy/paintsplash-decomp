#include "paintsplash.h"

struct ResettableState_02121A3C {
    u8 _pad0x18[0x18];
    be<u32> mValues[9];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x1304[0x1304 - 0x44];
    be<u8> mField0x1304;
    u8 _pad0x1308[3];
    be<u32> mField0x1308;
    be<u32> mField0x130C;
    be<u32> mField0x1310;
    be<u32> mField0x1314;
    be<u32> mField0x1318;
    be<u8> mField0x131C;
};

PAINTSPLASH_OFFSET(ResettableState_02121A3C, mValues, 0x18);
PAINTSPLASH_OFFSET(ResettableState_02121A3C, mField0x40, 0x40);
PAINTSPLASH_OFFSET(ResettableState_02121A3C, mField0x1304, 0x1304);
PAINTSPLASH_OFFSET(ResettableState_02121A3C, mField0x131C, 0x131C);

static void resetState_02121A3C(ResettableState_02121A3C* self)
{
    PAINTSPLASH_FUNC(0x02121A3C, void, self);
    self->mValues[0] = 0, self->mValues[1] = 0, self->mValues[2] = 0, self->mValues[3] = 0,
        self->mValues[4] = 0, self->mValues[5] = 0, self->mValues[6] = 0, self->mValues[7] = 0,
        self->mValues[8] = 0, self->mField0x1304 = 0, self->mField0x40 = 0, self->mField0x1318 = 0,
        self->mField0x131C = 0, self->mField0x3C = 0, self->mField0x1310 = 0, self->mField0x1314 = 0,
        self->mField0x1308 = 0, self->mField0x130C = 0;
}

VERIFY(0x02121A3C, resetState_02121A3C);

#include "paintsplash.h"

struct Object02353C40 {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
    u8 _pad0x50[5];
    be<u8> mField0x55;
    be<u8> mField0x56;
    u8 _pad0x58[0x69];
    be<u8> mField0xC0;
};

PAINTSPLASH_OFFSET(Object02353C40, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02353C40, mField0x55, 0x55);
PAINTSPLASH_OFFSET(Object02353C40, mField0x56, 0x56);
PAINTSPLASH_OFFSET(Object02353C40, mField0xC0, 0xC0);

static void storeValueAndFlags_02353C40(Object02353C40* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02353C40, void, self, value);
    self->mField0x4C = value; self->mField0xC0 = 1; self->mField0x55 = 0; self->mField0x56 = 0;
}

VERIFY(0x02353C40, storeValueAndFlags_02353C40);

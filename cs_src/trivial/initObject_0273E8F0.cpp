#include "paintsplash.h"

struct Object0273E8F0 {
    u8 _pad0xD8[0xD8];
    be<u8> mField0xD8;
    u8 _pad0xD9[3];
    be<u32> mField0xDC;
    u8 _pad0xE0[4];
    be<u32> mField0xE4;
    u8 _pad0xE8[1];
    be<u8> mField0xE9;
    be<u8> mField0xEA;
    u8 _pad0xEB[1];
    be<u32> mField0xEC;
    be<u32> mField0xF0;
    be<u32> mField0xF4;
};

PAINTSPLASH_OFFSET(Object0273E8F0, mField0xD8, 0xD8);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xDC, 0xDC);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xE9, 0xE9);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xEA, 0xEA);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xF0, 0xF0);
PAINTSPLASH_OFFSET(Object0273E8F0, mField0xF4, 0xF4);

static void initObject_0273E8F0(Object0273E8F0* self)
{
    PAINTSPLASH_FUNC(0x0273E8F0, void, self);
    self->mField0xF4 = 0u; self->mField0xE4 = 10u; self->mField0xE9 = 0u; self->mField0xF0 = 0u; self->mField0xDC = 0u; self->mField0xEC = 0u; self->mField0xD8 = 0u; self->mField0xEA = 0u;
}

VERIFY(0x0273E8F0, initObject_0273E8F0);

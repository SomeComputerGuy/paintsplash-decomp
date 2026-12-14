#include "paintsplash.h"

struct Object026F2188 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
    u8 _pad0x15C[0x15C - 0x2];
    be<u8> mField0x15C;
    u8 _pad0x160[0x160 - 0x15D];
    be<u32> mField0x160;
    be<u8> mField0x164;
};

PAINTSPLASH_OFFSET(Object026F2188, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Object026F2188, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(Object026F2188, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Object026F2188, mField0x164, 0x164);

static void initFields_026F2188(Object026F2188* self)
{
    PAINTSPLASH_FUNC(0x026F2188, void, self);
    self->mField0x160 = 0; self->mField0x1 = 1; self->mField0x15C = 0; self->mField0x164 = 0;
}

VERIFY(0x026F2188, initFields_026F2188);

#include "paintsplash.h"

struct Object0264400C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0264400C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0264400C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0264400C, mField0xC, 0xC);

static void clear0264400C_0264400C(Object0264400C* self)
{
    PAINTSPLASH_FUNC(0x0264400C, void, self);
    u32 field = self->mField0x4.get();
    if (field != 0u) gabi::call<void>(0x0241406Cu, field);
    (self->mField0x4 = 0u, self->mField0x8 = 0u, self->mField0xC = 0u);
}

VERIFY(0x0264400C, clear0264400C_0264400C);

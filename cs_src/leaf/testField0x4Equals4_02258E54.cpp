#include "paintsplash.h"

struct Object02258E54 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02258E54, mField0x4, 0x4);

static u32 testField0x4Equals4_02258E54(Object02258E54* self)
{
    PAINTSPLASH_FUNC(0x02258E54, u32, self);
    return self->mField0x4 == 4u ? 1u : 0u;
}

VERIFY(0x02258E54, testField0x4Equals4_02258E54);

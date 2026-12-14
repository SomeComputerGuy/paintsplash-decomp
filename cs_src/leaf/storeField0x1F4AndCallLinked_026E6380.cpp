#include "paintsplash.h"

PAINTSPLASH_OPAQUE(LinkedObject026E6380);

struct Object026E6380 {
    u8 _pad0x8[0x8];
    gptr<LinkedObject026E6380> mLinked0x8;
    u8 _pad0xC[0x1F4 - 0xC];
    be<u32> mField0x1F4;
};

PAINTSPLASH_OFFSET(Object026E6380, mLinked0x8, 0x8);
PAINTSPLASH_OFFSET(Object026E6380, mField0x1F4, 0x1F4);

static void storeField0x1F4AndCallLinked_026E6380(Object026E6380* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E6380, void, self, value);
    self->mField0x1F4 = value;
    if (!self->mLinked0x8) return;
    gabi::call<void>(0x026E6328, self->mLinked0x8.get(), self);
}

VERIFY(0x026E6380, storeField0x1F4AndCallLinked_026E6380);

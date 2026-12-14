#include "paintsplash.h"

struct Object0269BA7C {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
};

PAINTSPLASH_OFFSET(Object0269BA7C, mField0x4, 0x4);

static void clearLowBitOfField0x4_0269BA7C(Object0269BA7C* self)
{
    PAINTSPLASH_FUNC(0x0269BA7C, void, self);
    self->mField0x4 = (u16)(self->mField0x4.get() & 0xFFFEu);
}

VERIFY(0x0269BA7C, clearLowBitOfField0x4_0269BA7C);

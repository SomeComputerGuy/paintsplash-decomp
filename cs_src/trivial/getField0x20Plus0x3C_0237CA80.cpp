#include "paintsplash.h"

struct Holder0237CA80 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Holder0237CA80, mField0x20, 0x20);

static u32 getField0x20Plus0x3C_0237CA80(Holder0237CA80* self)
{
    PAINTSPLASH_FUNC(0x0237CA80, u32, self);
    return self->mField0x20.get() + 0x3Cu;
}

VERIFY(0x0237CA80, getField0x20Plus0x3C_0237CA80);

#include "paintsplash.h"

struct Self0237CA8C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Self0237CA8C, mField0x24, 0x24);

static u32 getField0x24Plus0x3C_0237CA8C(Self0237CA8C* self)
{
    PAINTSPLASH_FUNC(0x0237CA8C, u32, self);
    return self->mField0x24 + 0x3Cu;
}
VERIFY(0x0237CA8C, getField0x24Plus0x3C_0237CA8C);

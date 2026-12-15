#include "paintsplash.h"

struct Self0237CA98 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self0237CA98, mField0x30, 0x30);

static u32 getField0x30Plus0x3C_0237CA98(Self0237CA98* self)
{
    PAINTSPLASH_FUNC(0x0237CA98, u32, self);
    return self->mField0x30 + 0x3Cu;
}
VERIFY(0x0237CA98, getField0x30Plus0x3C_0237CA98);

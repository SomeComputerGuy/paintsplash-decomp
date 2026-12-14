#include "paintsplash.h"

struct Object021B55C8 {
    u8 _pad0x3B1[0x3B1];
    be<u8> mField0x3B1;
    u8 _pad0x4B4[0x102];
    be<u32> mField0x4B4;
};

PAINTSPLASH_OFFSET(Object021B55C8, mField0x3B1, 0x3B1);
PAINTSPLASH_OFFSET(Object021B55C8, mField0x4B4, 0x4B4);

static u32 getField0x4B4IfFlag0x3B1_021B55C8(Object021B55C8* self)
{
    PAINTSPLASH_FUNC(0x021B55C8, u32, self);
    if (self->mField0x3B1 == 0) {
        return 0;
    }
    return self->mField0x4B4;
}

VERIFY(0x021B55C8, getField0x4B4IfFlag0x3B1_021B55C8);

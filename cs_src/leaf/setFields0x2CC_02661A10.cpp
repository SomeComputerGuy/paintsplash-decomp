#include "paintsplash.h"

struct Object02661A10 {
    u8 _pad0x2CC[0x2CC];
    be<u8> mField0x2CC;
    be<u8> mField0x2CD;
    be<u8> mField0x2CE;
};

PAINTSPLASH_OFFSET(Object02661A10, mField0x2CC, 0x2CC);
PAINTSPLASH_OFFSET(Object02661A10, mField0x2CD, 0x2CD);
PAINTSPLASH_OFFSET(Object02661A10, mField0x2CE, 0x2CE);

static void setFields0x2CC_02661A10(Object02661A10* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02661A10, void, self, first, second);
    self->mField0x2CD = (u8)first, self->mField0x2CE = (u8)second, self->mField0x2CC = (u8)1u;
}

VERIFY(0x02661A10, setFields0x2CC_02661A10);

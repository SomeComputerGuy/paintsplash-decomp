#include "paintsplash.h"

struct Object0272A5A4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    u8 _pad0x20[0x14];
    be<u32> mField0x34;
    u8 _pad0x38[0x10];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    u8 _pad0x54[0xA4];
    be<u32> mField0xF8;
};

PAINTSPLASH_OFFSET(Object0272A5A4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0272A5A4, mField0xF8, 0xF8);

static u32 clearObjectFields_0272A5A4(Object0272A5A4* self)
{
    PAINTSPLASH_FUNC(0x0272A5A4, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x48 = 0u, self->mField0x50 = 0u, self->mField0x18 = 0u, self->mField0x34 = 0u, self->mField0x4C = 0u, self->mField0x1C = 0u, self->mField0xF8 = 0u;
    return result;
}

VERIFY(0x0272A5A4, clearObjectFields_0272A5A4);

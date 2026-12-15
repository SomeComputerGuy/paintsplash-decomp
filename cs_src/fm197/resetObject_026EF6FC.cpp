#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026EF6FC);

struct Store026EF6FC {
    u32 mOffset;
    u32 mValue;
    u32 mWidth;
};

static const Store026EF6FC kStores026EF6FC[] = {
    {0x38, 0, 4},
    {0x2E0, 0xFFFFFFFFu, 4},
    {0x159C, 2, 4},
    {0x2E4, 0, 4},
    {0x2F0, 0, 4},
    {0x2DC, 0, 4},
    {0x2F4, 0, 1},
    {0x2F5, 0, 1},
    {0x3C, 0, 4},
    {0x2F6, 0, 1},
    {0x2EC, 0, 4},
    {0x1860, 0xFFFFFFFFu, 4},
};

static u32 resetObject_026EF6FC(Object026EF6FC* self)
{
    PAINTSPLASH_FUNC(0x026EF6FC, u32, self);
    u32 result = gabi::call<u32>(0x026EF640, self);
    u32 base = gabi::ea(self);
    for (u32 i = 0; i < sizeof(kStores026EF6FC) / sizeof(kStores026EF6FC[0]); i++) {
        if (kStores026EF6FC[i].mWidth == 1) {
            gabi::store<u8>(base + kStores026EF6FC[i].mOffset, (u8)kStores026EF6FC[i].mValue);
        } else {
            gabi::store<u32>(base + kStores026EF6FC[i].mOffset, kStores026EF6FC[i].mValue);
        }
    }
    return result;
}

VERIFY(0x026EF6FC, resetObject_026EF6FC);

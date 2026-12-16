#include "paintsplash.h"

struct Object02716904 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02716904, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02716904, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object02716904, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object02716904, mField0x2C, 0x2C);

static s32 allocAndInit02716904(Object02716904* self, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x02716904, s32, self, argR4, argR5, argR6);
    if (argR5 != 0u) {
        s32 allocated = (s32)gabi::call<u32>(0xC0004500u, argR6, argR5);
        self->mField0x20 = (u32)allocated;
        if (allocated == 0)
            return (s32)0xFF676981u;
    }
    if ((s32)gabi::call<u32>(0x027116D0, self, argR4, argR6) != 0)
        return (s32)0xFF676981u;
    self->mField0x2C = argR5; self->mField0x24 = 0u; self->mField0x28 = 0u;
    return 0;
}

VERIFY(0x02716904, allocAndInit02716904);

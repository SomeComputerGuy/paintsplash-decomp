#include "paintsplash.h"

static void storeFlagBytes022C6F2C(u8* self, u32 second, u32 flags)
{
    PAINTSPLASH_FUNC(0x022C6F2C, void, self, second, flags);
    u32 firstFlag = 0;
    u32 secondFlag = 0;
    if ((flags & 0x40u) != 0) {
        firstFlag = 1;
        secondFlag = 1;
    }
    if ((flags & 0x10u) != 0)
        firstFlag = 1;
    if ((flags & 0x20u) != 0)
        firstFlag = 1;
    gabi::call<void>(0x0225165C, self + 0xCu, second);
    if ((s32)firstFlag != 0)
        gabi::store<u8>(gabi::ea(self), (u8)second);
    if ((s32)secondFlag != 0)
        gabi::store<u8>(gabi::ea(self) + 1u, (u8)second);
}

VERIFY(0x022C6F2C, storeFlagBytes022C6F2C);

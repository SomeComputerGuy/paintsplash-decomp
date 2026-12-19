#include "paintsplash.h"
#include "Class_0222F04C.h"

static u32 clearTwoSlots02230228(Class_0222F04C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02230228, u32, self, argument);
    if ((s32)argument != 0)
        gabi::call<void>(0x0222EE14u, gabi::ea(self));
    gabi::store<u8>(gabi::ea(self) + 0x2F0u, 0u);
    u32 result = gabi::ea(self);
    u32 offset = 0;
    s32 left = 2;
    do {
        result = gabi::call<u32>(0x02232660u, self->mBase0x2EC.get() + offset, 0u, 0u);
        offset += 0xE8u;
        left--;
    } while (left != 0);
    return result;
}

VERIFY(0x02230228, clearTwoSlots02230228);

#include "paintsplash.h"

static s32 checkCalls02282608_02282608(u8* self)
{
    PAINTSPLASH_FUNC(0x02282608, s32, self);
    if (gabi::call<s32>(0x0231D034, self) == 0 && gabi::call<s32>(0x0231C808, self) == 0) return 1;
    return gabi::call<s32>(0x02322578, self) == 11 ? 1 : 0;
}

VERIFY(0x02282608, checkCalls02282608_02282608);

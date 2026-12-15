#include "paintsplash.h"

static u32 forwardTo0226E804_0226E8C8(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0226E8C8, u32, self, argument);
    return gabi::call<u32>(0x0226E804, self, argument);
}

VERIFY(0x0226E8C8, forwardTo0226E804_0226E8C8);

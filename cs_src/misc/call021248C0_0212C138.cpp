#include "paintsplash.h"

static void call021248C0_0212C138(u8* self, u32 index, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0212C138, void, self, index, arg5);
    gabi::call<void>(0x021248C0, gabi::ea(self) + 0x18 + index * 0x330, arg5);
}

VERIFY(0x0212C138, call021248C0_0212C138);

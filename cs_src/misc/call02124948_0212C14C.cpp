#include "paintsplash.h"

static void call02124948_0212C14C(u8* self, u32 index, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0212C14C, void, self, index, arg5);
    gabi::call<void>(0x02124948, gabi::ea(self) + 0x18 + index * 0x330, arg5);
}

VERIFY(0x0212C14C, call02124948_0212C14C);

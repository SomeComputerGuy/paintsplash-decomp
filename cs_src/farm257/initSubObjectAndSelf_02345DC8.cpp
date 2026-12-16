#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Obj02345DC8);

static void initSubObjectAndSelf_02345DC8(Obj02345DC8* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02345DC8, void, self, arg4);
    gabi::call<void>(0x023452FC, gabi::ea(self) + 0x10u, arg4);
    gabi::call<void>(0x02345DC0, self);
}

VERIFY(0x02345DC8, initSubObjectAndSelf_02345DC8);

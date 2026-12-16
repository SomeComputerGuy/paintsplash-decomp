#include "paintsplash.h"

static void initializeObject_02416264(void* self)
{
    PAINTSPLASH_FUNC(0x02416264, void, self);
    gabi::call<void>(0x02631F64, self, 0x10043F94, 0, 0, 0), gabi::call<void>(0x02630994, gabi::ea(self) + 0xF8, 0x10043F98, 0x10043F8C, 0), gabi::store<u32>(gabi::ea(self) + 0x1F0, 0);
}

VERIFY(0x02416264, initializeObject_02416264);

#include "paintsplash.h"

static void forwardOffset022A0844(u8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022A0844, void, self, value);
    u32 resolved = gabi::call<u32>(0x0226DBCC, self + 0x28);
    gabi::call<void>(0x022631FC, resolved, value);
}

VERIFY(0x022A0844, forwardOffset022A0844);

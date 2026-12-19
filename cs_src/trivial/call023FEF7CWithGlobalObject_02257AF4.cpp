#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object02257AF4);

static u32 call023FEF7CWithGlobalObject_02257AF4(Object02257AF4* self)
{
    PAINTSPLASH_FUNC(0x02257AF4, u32, self);
    u32 base = g_100B5EE8.get();
    return gabi::call<u32>(0x023FEF7C, base + 0x140u, self);
}

VERIFY(0x02257AF4, call023FEF7CWithGlobalObject_02257AF4);

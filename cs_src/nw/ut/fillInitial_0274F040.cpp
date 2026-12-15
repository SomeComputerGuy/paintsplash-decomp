#include "paintsplash.h"

static void fillInitial_0274F040(void* self, void* memory, u32 size)
{
    PAINTSPLASH_FUNC(0x0274F040, void, self, memory, size);
    u32 options = gabi::call<u32>(0x0274F034, self);
    if ((options & 2u) == 0)
        return;
    u32 pattern = gabi::call<u32>(0x0274EFC8, self, 0u);
    gabi::call<void>(0xC0004898, memory, pattern, size);
}

VERIFY(0x0274F040, fillInitial_0274F040);

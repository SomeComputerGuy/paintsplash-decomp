#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Heap0274F178);

static void fillAllocatedMemory_0274F178(Heap0274F178* self, u32 memory, u32 size)
{
    PAINTSPLASH_FUNC(0x0274F178, void, self, memory, size);
    u32 flags = gabi::call<u32>(0x0274F034, self);
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0xC0004898, memory, 0u, size);
    } else if ((flags & 2u) != 0u) {
        u32 pattern = gabi::call<u32>(0x0274EFC8, self, 1u);
        gabi::call<void>(0xC0004898, memory, pattern, size);
    }
}

VERIFY(0x0274F178, fillAllocatedMemory_0274F178);

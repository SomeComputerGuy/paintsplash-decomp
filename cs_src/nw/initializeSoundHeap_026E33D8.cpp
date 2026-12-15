#include "paintsplash.h"

struct SoundHeap026E33D8 {
    be<u32> allocator;
};

PAINTSPLASH_OFFSET(SoundHeap026E33D8, allocator, 0x0);

static u32 initializeSoundHeap_026E33D8(SoundHeap026E33D8* self, u32 buffer, u32 size)
{
    PAINTSPLASH_FUNC(0x026E33D8, u32, self, buffer, size);
    if (self->allocator) gabi::call<void>(0x026E3254, self);
    u32 end = buffer + size, aligned = (buffer + 3) & ~3u;
    if (aligned > end) return 0;
    u32 heap = gabi::call<u32>(0x0274E984, aligned, end - aligned, 0u);
    self->allocator = heap;
    if (!heap) return 0;
    return gabi::call<u32>(0x026E2DE4, self) != 0;
}

VERIFY(0x026E33D8, initializeSoundHeap_026E33D8);

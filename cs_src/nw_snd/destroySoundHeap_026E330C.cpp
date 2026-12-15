#include "paintsplash.h"

struct SoundHeapCS {
    be<u32> mAllocator;
};

PAINTSPLASH_OFFSET(SoundHeapCS, mAllocator, 0x00);

static void destroySoundHeap_026E330C(SoundHeapCS* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E330C, void, self, flags);
    if (self == nullptr) return;
    if (self->mAllocator != 0u) gabi::call<void>(0x026E3254, self); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026E330C, destroySoundHeap_026E330C);

#include "paintsplash.h"

struct SoundHeapAllocator026E3254 {
    u8 mOpaque;
};

struct SoundHeap026E3254 {
    gptr<SoundHeapAllocator026E3254> mAllocator;
};

static void finalizeSoundHeap_026E3254(SoundHeap026E3254* self)
{
    PAINTSPLASH_FUNC(0x026E3254, void, self);
    if (self->mAllocator.get() == nullptr) return;
    gabi::call<void>(0x026E3114, self);
    gabi::call<void>(0x0274ED4C, self->mAllocator.get(), 3u);
    gabi::call<void>(0x0274EAC4, self->mAllocator.get());
    self->mAllocator = nullptr;
}

VERIFY(0x026E3254, finalizeSoundHeap_026E3254);

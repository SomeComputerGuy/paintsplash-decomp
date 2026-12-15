#include "paintsplash.h"

struct SoundHeapAllocator026E3190 {
    u8 mOpaque;
};

struct SoundHeap026E3190 {
    gptr<SoundHeapAllocator026E3190> mAllocator;
};

static void resetSoundHeap_026E3190(SoundHeap026E3190* self)
{
    PAINTSPLASH_FUNC(0x026E3190, void, self);
    gabi::call<void>(0x026E3114, self);
    gabi::call<void>(0x0274ED4C, self->mAllocator.get(), 3u);
    gabi::call<void>(0x026E2DE4, self);
}

VERIFY(0x026E3190, resetSoundHeap_026E3190);

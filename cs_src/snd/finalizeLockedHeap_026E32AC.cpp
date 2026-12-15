#include "paintsplash.h"

struct LockedHeap026E32AC {
    u8 _pad0x4[0x4];
    be<u32> mMutex;
    u8 _pad0x34[0x34 - 0x8];
    be<u32> mAllocator;
};

PAINTSPLASH_OFFSET(LockedHeap026E32AC, mMutex, 0x4);
PAINTSPLASH_OFFSET(LockedHeap026E32AC, mAllocator, 0x34);

static void finalizeLockedHeap_026E32AC(LockedHeap026E32AC* self)
{
    PAINTSPLASH_FUNC(0x026E32AC, void, self);
    u32 mutex = gabi::ea(&self->mMutex);
    gabi::call<void>(0xC0004708, mutex);
    if (self->mAllocator != 0) {
        gabi::call<void>(0x026E31D0, self);
        gabi::call<void>(0x026E3254, gabi::ea(self) + 0x34);
    }
    gabi::call<void>(0xC00047B0, mutex);
}

VERIFY(0x026E32AC, finalizeLockedHeap_026E32AC);

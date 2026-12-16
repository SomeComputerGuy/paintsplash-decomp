#include "paintsplash.h"

struct AudioWorker026E93B8 {
    u8 _pad0x708[0x708];
    be<u8> mStopRequested;
};

PAINTSPLASH_OFFSET(AudioWorker026E93B8, mStopRequested, 0x708);

static void audioWorkerRun026E93B8(AudioWorker026E93B8* self)
{
    PAINTSPLASH_FUNC(0x026E93B8, void, self);
    if ((u8)self->mStopRequested != 0) return;
    while (true) {
        void* queue = gabi::call<void*>(0x026DDFBC, self), *mutex = gabi::at<u8>(gabi::ea(self) + 0x6D8);
        gabi::call<void>(0x026E8F60, queue);
        if ((u8)self->mStopRequested != 0) return;
        void* lockResult = gabi::call<void*>(0xC0004708, mutex);
        queue = gabi::call<void*>(0x026DDFBC, lockResult);
        gabi::call<void>(0x026E8D00, queue);
        gabi::call<void>(0xC00047B0, mutex);
        void* manager = gabi::call<void*>(0x026DD398);
        gabi::call<void>(0x026D3088, manager);
        if ((u8)self->mStopRequested != 0) return;
    }
}

VERIFY(0x026E93B8, audioWorkerRun026E93B8);

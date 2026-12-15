#include "paintsplash.h"

struct AudioThread026E933C {
    u8 mOpaque;
};

struct AudioWorker026E933C {
    be<u32> mVtable;
    AudioThread026E933C mThread;
    u8 _pad0x704[0x6FF];
    be<u8> mMutexReady;
    u8 _pad0x709[0x4];
    be<u8> mRunning;
};

PAINTSPLASH_OFFSET(AudioWorker026E933C, mThread, 0x4);
PAINTSPLASH_OFFSET(AudioWorker026E933C, mMutexReady, 0x704);
PAINTSPLASH_OFFSET(AudioWorker026E933C, mRunning, 0x709);

static void destroyAudioWorker_026E933C(AudioWorker026E933C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E933C, void, self, flags);
    if (self == nullptr) return;
    u8 wasRunning;
    wasRunning = self->mRunning, self->mVtable = 0x100AB858u;
    if (wasRunning != 0) gabi::call<void>(0x026DE1F0, self);
    self->mMutexReady = 0;
    gabi::call<void>(0x0274F4E0, &self->mThread, 2u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026E933C, destroyAudioWorker_026E933C);

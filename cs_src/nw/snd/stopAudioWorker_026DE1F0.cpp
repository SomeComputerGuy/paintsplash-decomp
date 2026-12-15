#include "paintsplash.h"

struct AudioWorkQueue026DE1F0 {
    u8 _opaque;
};

struct AudioWorker026DE1F0 {
    u8 _pad0x708[0x708];
    be<u8> mStopRequested;
    be<u8> mRunning;
};

PAINTSPLASH_OFFSET(AudioWorker026DE1F0, mStopRequested, 0x708);
PAINTSPLASH_OFFSET(AudioWorker026DE1F0, mRunning, 0x709);

static void stopAudioWorker_026DE1F0(AudioWorker026DE1F0* self)
{
    PAINTSPLASH_FUNC(0x026DE1F0, void, self);
    if (!self->mRunning)
        return;
    self->mStopRequested = 1;
    AudioWorkQueue026DE1F0* queue = gabi::call<AudioWorkQueue026DE1F0*>(0x026DDFBC);
    gabi::call<void>(0x026DE1DC, queue);
    gabi::call<void>(0x0274F5DC, gabi::at<u8>(gabi::ea(self) + 4u));
    self->mRunning = 0;
}

VERIFY(0x026DE1F0, stopAudioWorker_026DE1F0);

#include "paintsplash.h"
#include "Class_026DC050.h"

static void stopPlaybackVoice026DC050(Class_026DC050* self)
{
    PAINTSPLASH_FUNC(0x026DC050, void, self);
    if (self->mRunning) {
        gabi::call<void>(0x026DBFE4, self), self->mRunning = 0;
    }
    self->mPauseRequested = 0, self->mPaused = 0, self->mStartRequested = 0;
}

VERIFY(0x026DC050, stopPlaybackVoice026DC050);

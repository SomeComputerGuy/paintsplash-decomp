#include "paintsplash.h"

struct PlaybackVoice026DC050 {
    u8 _pad0x375[0x375];
    be<u8> mStartRequested;
    be<u8> mRunning;
    be<u8> mPauseRequested;
    be<u8> mPaused;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DC050, mStartRequested, 0x375);
PAINTSPLASH_OFFSET(PlaybackVoice026DC050, mRunning, 0x376);
PAINTSPLASH_OFFSET(PlaybackVoice026DC050, mPauseRequested, 0x377);
PAINTSPLASH_OFFSET(PlaybackVoice026DC050, mPaused, 0x378);

static void stopPlaybackVoice026DC050(PlaybackVoice026DC050* self)
{
    PAINTSPLASH_FUNC(0x026DC050, void, self);
    if (self->mRunning) {
        gabi::call<void>(0x026DBFE4, self), self->mRunning = 0;
    }
    self->mPauseRequested = 0, self->mPaused = 0, self->mStartRequested = 0;
}

VERIFY(0x026DC050, stopPlaybackVoice026DC050);

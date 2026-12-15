#include "paintsplash.h"

struct FrameLink026F2FF0 {
    u8 _opaque;
};

struct WavePlayer026F2FF0 {
    u8 _pad0x25[0x25];
    be<u8> mStarted0x25;
    u8 _pad0x26[0x27 - 0x26];
    be<u8> mPlayFinished0x27;
    u8 _pad0x184[0x184 - 0x28];
    FrameLink026F2FF0 mFrameLink0x184;
    u8 _pad0x1DA[0x1DA - 0x185];
    be<u8> mObserved0x1DA;
};

PAINTSPLASH_OFFSET(WavePlayer026F2FF0, mStarted0x25, 0x25);
PAINTSPLASH_OFFSET(WavePlayer026F2FF0, mPlayFinished0x27, 0x27);
PAINTSPLASH_OFFSET(WavePlayer026F2FF0, mFrameLink0x184, 0x184);
PAINTSPLASH_OFFSET(WavePlayer026F2FF0, mObserved0x1DA, 0x1DA);

static void stopWavePlayer_026F2FF0(WavePlayer026F2FF0* self)
{
    PAINTSPLASH_FUNC(0x026F2FF0, void, self);
    self->mPlayFinished0x27 = 1;
    if (self->mObserved0x1DA) {
        u32 manager = gabi::call<u32>(0x026D5C78);
        gabi::call<void>(0x026E9558, manager, &self->mFrameLink0x184);
        self->mObserved0x1DA = 0;
    }
    if (self->mStarted0x25) {
        self->mStarted0x25 = 0;
    }
}

VERIFY(0x026F2FF0, stopWavePlayer_026F2FF0);

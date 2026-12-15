#include "paintsplash.h"

struct AudioFrameDriver026DE8E8 {
    u8 _pad0x4[4];
    be<u32> mThreadControl;
    u8 _pad0x6D8[0x6D8 - 8];
    be<u32> mMessageQueue;
    u8 _pad0x97C[0x97C - 0x6DC];
    be<u8> mInitialized;
};

PAINTSPLASH_OFFSET(AudioFrameDriver026DE8E8, mThreadControl, 4);
PAINTSPLASH_OFFSET(AudioFrameDriver026DE8E8, mMessageQueue, 0x6D8);
PAINTSPLASH_OFFSET(AudioFrameDriver026DE8E8, mInitialized, 0x97C);

static void stopAudioFrameDriver026DE8E8(AudioFrameDriver026DE8E8* self)
{
    PAINTSPLASH_FUNC(0x026DE8E8, void, self);
    if (self->mInitialized) {
        gabi::call<void>(0x0274F660, &self->mMessageQueue, 0x20000000u, 1u);
        gabi::call<void>(0x0274F5DC, &self->mThreadControl);
        self->mInitialized = 0;
    }
}

VERIFY(0x026DE8E8, stopAudioFrameDriver026DE8E8);

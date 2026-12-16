#include "paintsplash.h"

struct AudioFrameObjectCS {
    u8 _pad0x280[0x280];
    u8 mInner[0x20];
    u8 mMutex[1];
};

PAINTSPLASH_OFFSET(AudioFrameObjectCS, mInner, 0x280);
PAINTSPLASH_OFFSET(AudioFrameObjectCS, mMutex, 0x2A0);

static void removeFrameListenerAt280_026DEC08(AudioFrameObjectCS* self, u32 listener)
{
    PAINTSPLASH_FUNC(0x026DEC08, void, self, listener);
    gabi::call<void>(0xC0004708, self->mMutex); gabi::call<void>(0x0269660C, self->mInner, listener); gabi::call<void>(0xC00047B0, self->mMutex);
}

VERIFY(0x026DEC08, removeFrameListenerAt280_026DEC08);

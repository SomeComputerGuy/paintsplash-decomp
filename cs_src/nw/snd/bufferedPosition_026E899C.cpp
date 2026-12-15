#include "paintsplash.h"

struct BufferedAudioFileStream026E899C {
    u8 _pad0x88[0x88];
    be<u32> mPosition;
    u8 _pad0x9C[0x10];
    be<u32> mBufferedPosition;
};

PAINTSPLASH_OFFSET(BufferedAudioFileStream026E899C, mPosition, 0x88);
PAINTSPLASH_OFFSET(BufferedAudioFileStream026E899C, mBufferedPosition, 0x9C);

static u32 bufferedPosition_026E899C(BufferedAudioFileStream026E899C* self)
{
    PAINTSPLASH_FUNC(0x026E899C, u32, self);
    u32 hasBuffer = gabi::call<u32>(0x026E8630u, self);
    return hasBuffer == 0 ? self->mPosition : self->mBufferedPosition;
}

VERIFY(0x026E899C, bufferedPosition_026E899C);

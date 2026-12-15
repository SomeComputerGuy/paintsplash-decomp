#include "paintsplash.h"

struct BufferedAudioFileStream026E8630 {
    u8 _pad0x90[0x90];
    be<u32> mBuffer;
    be<u32> mBufferSize;
};

PAINTSPLASH_OFFSET(BufferedAudioFileStream026E8630, mBuffer, 0x90);
PAINTSPLASH_OFFSET(BufferedAudioFileStream026E8630, mBufferSize, 0x94);

static u32 hasBuffer_026E8630(BufferedAudioFileStream026E8630* self)
{
    PAINTSPLASH_FUNC(0x026E8630, u32, self);
    if (!self->mBuffer || !self->mBufferSize) return 0;
    return 1;
}

VERIFY(0x026E8630, hasBuffer_026E8630);

#include "paintsplash.h"

struct BufferedStreamVtable026E88A0 {
    u8 _pad0x8C[0x8C];
    be<u32> mLength;
};

struct BufferedAudioFileStream026E88A0 {
    u8 _pad0x0C[0x0C];
    gptr<BufferedStreamVtable026E88A0> mVtable;
    u8 _pad0x9C[0x9C - 0x10];
    be<u32> mBufferedPosition;
};

PAINTSPLASH_OFFSET(BufferedStreamVtable026E88A0, mLength, 0x8C);
PAINTSPLASH_OFFSET(BufferedAudioFileStream026E88A0, mVtable, 0x0C);
PAINTSPLASH_OFFSET(BufferedAudioFileStream026E88A0, mBufferedPosition, 0x9C);

static u32 seekBuffered_026E88A0(BufferedAudioFileStream026E88A0* self, s32 offset, u32 origin)
{
    PAINTSPLASH_FUNC(0x026E88A0, u32, self, offset, origin);
    if (!gabi::call<u32>(0x026E8630, self)) return gabi::call<u32>(0x026D4424, self, offset, origin);
    switch (origin) {
    case 0:
        self->mBufferedPosition = (u32)offset;
        break;
    case 1:
        self->mBufferedPosition = self->mBufferedPosition + (u32)offset;
        break;
    case 2: {
        u32 length = gabi::call_ptr<u32>(self->mVtable->mLength, self);
        self->mBufferedPosition = length - (u32)offset;
        break;
    }
    default:
        return 0;
    }
    return 1;
}

VERIFY(0x026E88A0, seekBuffered_026E88A0);

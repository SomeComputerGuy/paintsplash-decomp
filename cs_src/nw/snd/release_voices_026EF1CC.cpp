#include "paintsplash.h"

struct StreamChannel026EF1CC {
    be<u32> mField0x00;
    gptr<void> mVoice;
    u8 _pad0x08[0x4C0];
};

struct StreamPlayback026EF1CC {
    u8 _pad0x49C[0x49C];
    be<u32> mChannelCount;
    u8 _pad0x4A0[0x04];
    StreamChannel026EF1CC mChannels[1];
};

PAINTSPLASH_SIZE(StreamChannel026EF1CC, 0x4C8);
PAINTSPLASH_OFFSET(StreamPlayback026EF1CC, mChannelCount, 0x49C);
PAINTSPLASH_OFFSET(StreamPlayback026EF1CC, mChannels, 0x4A4);
PAINTSPLASH_OFFSET(StreamChannel026EF1CC, mVoice, 0x04);

static void releaseVoices026EF1CC(StreamPlayback026EF1CC* self)
{
    PAINTSPLASH_FUNC(0x026EF1CC, void, self);
    u32 count = self->mChannelCount; u32 index = 0;
    while (index < count) {
        void* voice = self->mChannels[index].mVoice;
        if (voice) {
            gabi::call<void>(0x026DC39C, voice);
            self->mChannels[index].mVoice = nullptr, count = self->mChannelCount;
        }
        ++index;
    }
}

VERIFY(0x026EF1CC, releaseVoices026EF1CC);

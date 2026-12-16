#include "paintsplash.h"

struct MixBlock026E68C4 {
    be<u32> mActiveMask;
    be<u32> mSampleCount;
    u8 _pad0x48[0x48 - 0x8];
    be<u32> mRemoteChannel0;
    be<u32> mRemoteChannel1;
    be<u32> mRemoteChannel2;
    be<u32> mRemoteChannel3;
    u8 _pad0xB0[0xB0 - 0x58];
    be<u8> mReadySignal;
};

struct MixerOutput026E68C4 {
    be<u32> mChannel0;
    be<u32> mChannel1;
    be<u32> mChannel2;
    be<u32> mChannel3;
    u8 _pad0x18[0x18 - 0x10];
    be<u16> mSampleCount;
    be<u16> mChannelCount;
};

struct SoftwareMixer026E68C4 {
    u8 _pad0xC6A4[0xC6A4];
    u8 mRemoteQueue;
};

PAINTSPLASH_OFFSET(MixBlock026E68C4, mActiveMask, 0x0);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mSampleCount, 0x4);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mRemoteChannel0, 0x48);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mRemoteChannel1, 0x4C);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mRemoteChannel2, 0x50);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mRemoteChannel3, 0x54);
PAINTSPLASH_OFFSET(MixBlock026E68C4, mReadySignal, 0xB0);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mChannel0, 0x0);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mChannel1, 0x4);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mChannel2, 0x8);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mChannel3, 0xC);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mSampleCount, 0x18);
PAINTSPLASH_OFFSET(MixerOutput026E68C4, mChannelCount, 0x1A);
PAINTSPLASH_OFFSET(SoftwareMixer026E68C4, mRemoteQueue, 0xC6A4);

static void mixRemoteChannels_026E68C4(SoftwareMixer026E68C4* self, MixerOutput026E68C4* output)
{
    PAINTSPLASH_FUNC(0x026E68C4, void, self, output);
    gabi::Local<gptr<MixBlock026E68C4>> message;
    if (!gabi::call<s32>(0x0274F694, &self->mRemoteQueue, message.get(), message.get() - message.get())) {
        return;
    }
    MixBlock026E68C4* block = *message;
    u32 count = block->mSampleCount;
    if (output->mSampleCount == count) {
        u32 channels = output->mChannelCount;
        u32 mask = block->mActiveMask & ~(channels & 0u);
        if (channels >= 4) {
            if ((mask & 0x400u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel0.get(), output->mChannel0.get(), count);
            }
            if ((mask & 0x800u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel1.get(), output->mChannel1.get(), count);
            }
            if ((mask & 0x1000u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel2.get(), output->mChannel2.get(), count);
            }
            if ((mask & 0x2000u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel3.get(), output->mChannel3.get(), count);
            }
        } else if (channels >= 2) {
            if ((mask & 0x400u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel0.get(), output->mChannel0.get(), count);
            }
            if ((mask & 0x800u) != 0) {
                gabi::call<void>(0x026E64D4, self, block->mRemoteChannel1.get(), output->mChannel1.get(), count);
            }
        }
    }
    gabi::call<void>(0xC0004790u, &block->mReadySignal);
}

VERIFY(0x026E68C4, mixRemoteChannels_026E68C4);

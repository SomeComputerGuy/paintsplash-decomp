#include "paintsplash.h"

struct AuxiliaryWaveReader026E8A1C {
    be<u32> mInfo;
};

struct WaveDescription026E8A1C {
    be<u32> mEncoding;
    be<u8> mLooping;
    u8 _pad0x8[0x3];
    be<u32> mChannelCount;
    be<u32> mSampleRate;
    be<u32> mLoopStart;
    be<u32> mLoopEnd;
    u8 _pad0x1C[0x4];
    be<u32> mSamples;
};

PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mEncoding, 0x0);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mLooping, 0x4);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mChannelCount, 0x8);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mSampleRate, 0xC);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mLoopStart, 0x10);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mLoopEnd, 0x14);
PAINTSPLASH_OFFSET(WaveDescription026E8A1C, mSamples, 0x1C);

static u32 readDescription026E8A1C(AuxiliaryWaveReader026E8A1C* self, WaveDescription026E8A1C* output)
{
    PAINTSPLASH_FUNC(0x026E8A1C, u32, self, output);
    u32 info = self->mInfo.get();
    u32 sampleRate;
    output->mEncoding = 2, output->mLooping = 0, output->mChannelCount = 1,
        sampleRate = gabi::load<u32>(info + 0x8), output->mLoopStart = 0, output->mSampleRate = sampleRate,
        output->mLoopEnd = gabi::load<u32>(info + 0x0), output->mSamples = self->mInfo.get() + 0x60;
    gabi::call<void>(0xC0004888, gabi::ea(output) + 0x20, info + 0x1C, 32u);
    gabi::call<void>(0xC0004888, gabi::ea(output) + 0x40, info + 0x3E, 6u);
    return 1;
}

VERIFY(0x026E8A1C, readDescription026E8A1C);

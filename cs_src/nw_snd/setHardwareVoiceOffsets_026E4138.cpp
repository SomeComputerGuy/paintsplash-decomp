#include "paintsplash.h"

struct HardwareVoice026E4138 {
    u8 _pad0x8[8];
    be<u32> mAxVoice;
    u8 _pad0xC[0x144 - 0xC];
    be<u32> mSampleFormat;
    u8 _pad0x148[0x2D8 - 0x148];
    be<u32> mResumeOffset;
    u8 _pad0x2DC[0x2E4 - 0x2DC];
    be<u8> mLoopPending;
    be<u8> mFirstLoop;
};

PAINTSPLASH_OFFSET(HardwareVoice026E4138, mAxVoice, 8);
PAINTSPLASH_OFFSET(HardwareVoice026E4138, mSampleFormat, 0x144);
PAINTSPLASH_OFFSET(HardwareVoice026E4138, mResumeOffset, 0x2D8);
PAINTSPLASH_OFFSET(HardwareVoice026E4138, mLoopPending, 0x2E4);
PAINTSPLASH_OFFSET(HardwareVoice026E4138, mFirstLoop, 0x2E5);

struct AxOffsets026E4138 {
    be<u16> mFormat;
    be<u16> mLoop;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mSamples;
};

PAINTSPLASH_OFFSET(AxOffsets026E4138, mFormat, 0);
PAINTSPLASH_OFFSET(AxOffsets026E4138, mLoop, 2);
PAINTSPLASH_OFFSET(AxOffsets026E4138, mField0x4, 4);
PAINTSPLASH_OFFSET(AxOffsets026E4138, mField0x8, 8);
PAINTSPLASH_OFFSET(AxOffsets026E4138, mField0xC, 0xC);
PAINTSPLASH_OFFSET(AxOffsets026E4138, mSamples, 0x10);

static void setHardwareVoiceOffsets_026E4138(HardwareVoice026E4138* self, u32 wave)
{
    PAINTSPLASH_FUNC(0x026E4138, void, self, wave);
    u32 format = self->mSampleFormat.get();
    if (format > 2u) return;
    gabi::FrameLocal<AxOffsets026E4138> parameters(offsetof(AxOffsets026E4138, mField0x8));
    u32 current = (parameters->mSamples = gabi::load<u32>(wave), parameters->mFormat = gabi::load<u8>(0x100AA67Cu + format), gabi::call<u32>(0x026E404C, gabi::load<u32>(wave + 8u), format));
    u32 previous = (parameters->mField0xC = current, gabi::call<u32>(0x026E404C, gabi::load<u32>(wave + 4u) - 1u, format));
    parameters->mField0x8 = previous, self->mResumeOffset = current;
    u32 start = gabi::call<u32>(0x026E404C, 0u, self->mSampleFormat.get()), loop = 0;
    loop = gabi::load<u32>(wave + 0x1Cu), parameters->mField0x4 = start;
    if (loop != 0) {
        parameters->mLoop = 1, gabi::call<void>(0x026E40AC, self, loop), self->mLoopPending = 1, self->mFirstLoop = 1;
    } else {
        parameters->mLoop = gabi::load<u8>(wave + 0x14u), self->mLoopPending = 0, self->mFirstLoop = 0;
    }
    gabi::call<void>(0xC0004C58, self->mAxVoice.get(), parameters.get());
}

VERIFY(0x026E4138, setHardwareVoiceOffsets_026E4138);

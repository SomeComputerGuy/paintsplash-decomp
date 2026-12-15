#include "paintsplash.h"

struct OutputRate026DAB38 {
    u8 _pad0x0[0xC624];
    be<u32> mBlockCount;
    be<f32> mSampleRate;
};

PAINTSPLASH_OFFSET(OutputRate026DAB38, mBlockCount, 0xC624);
PAINTSPLASH_OFFSET(OutputRate026DAB38, mSampleRate, 0xC628);

static void setOutputRate_026DAB38(OutputRate026DAB38* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x026DAB38, void, self, mode);
    if (mode == 0) {
        self->mBlockCount.set(0x90), self->mSampleRate.set(gabi::load<f32>(0x100AA5E4u));
    } else if (mode == 1) {
        self->mBlockCount.set(0x60), self->mSampleRate.set(gabi::load<f32>(0x100AA5E8u));
    }
}

VERIFY(0x026DAB38, setOutputRate_026DAB38);

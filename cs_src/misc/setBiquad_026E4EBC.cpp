#include "paintsplash.h"

struct AxBiquad026E4EBC {
    be<u16> enabled;
    be<u16> history[4];
    be<s16> coefficients[5];
};

PAINTSPLASH_OPAQUE(AxVoice026E4EBC);

struct HardwareVoice026E4EBC {
    u8 _pad0x8[0x8];
    gptr<AxVoice026E4EBC> mVoice0x8;
    u8 _pad0x140[0x134];
    be<u16> mBiquadEnabled0x140;
};

struct VoiceParameters026E4EBC {
    u8 _pad0x14D[0x14D];
    be<u8> mBiquadEnabled0x14D;
    u8 _pad0x150[0x2];
    be<s16> mBiquadCoefficients[5];
};

PAINTSPLASH_OFFSET(HardwareVoice026E4EBC, mVoice0x8, 0x8);
PAINTSPLASH_OFFSET(HardwareVoice026E4EBC, mBiquadEnabled0x140, 0x140);
PAINTSPLASH_OFFSET(VoiceParameters026E4EBC, mBiquadEnabled0x14D, 0x14D);
PAINTSPLASH_OFFSET(VoiceParameters026E4EBC, mBiquadCoefficients, 0x150);
PAINTSPLASH_SIZE(AxBiquad026E4EBC, 20);

static void setBiquad026E4EBC(HardwareVoice026E4EBC* self, VoiceParameters026E4EBC* parameters, u32 initialize)
{
    PAINTSPLASH_FUNC(0x026E4EBC, void, self, parameters, initialize);
    u32 enabled = parameters->mBiquadEnabled0x14D ? 2u : 0u;
    if (initialize || enabled != (u32)self->mBiquadEnabled0x140) {
        gabi::FrameLocal<AxBiquad026E4EBC> filter(8);
        if (enabled == 2) {
            filter->enabled = (u16)enabled, filter->history[0] = 0,
                filter->coefficients[4] = parameters->mBiquadCoefficients[4],
                filter->coefficients[3] = parameters->mBiquadCoefficients[3],
                filter->coefficients[2] = parameters->mBiquadCoefficients[2],
                filter->coefficients[1] = parameters->mBiquadCoefficients[1],
                filter->history[1] = 0, filter->history[2] = 0, filter->history[3] = 0,
                filter->coefficients[0] = parameters->mBiquadCoefficients[0];
        } else {
            filter->enabled = (u16)enabled;
        }
        gabi::call<void>(0xC0004C00u, self->mVoice0x8.get(), filter.get());
        self->mBiquadEnabled0x140 = (u16)enabled;
    } else if (enabled == 2) {
        gabi::call<void>(0xC0004C08u, self->mVoice0x8.get(), (u32)(u16)parameters->mBiquadCoefficients[0],
                         (u32)(u16)parameters->mBiquadCoefficients[1], (u32)(u16)parameters->mBiquadCoefficients[2],
                         (u32)(u16)parameters->mBiquadCoefficients[3], (u32)(u16)parameters->mBiquadCoefficients[4]);
    }
}

VERIFY(0x026E4EBC, setBiquad026E4EBC);

#include "paintsplash.h"
#include "Class_026E6084.h"

struct VoiceParameters026E4E00 {
    u8 _pad0x0[0x14C];
    be<u8> mLowPassEnabled0x14C;
    u8 _pad0x14D[0xD];
    be<u16> mLowPassCutoff0x15A;
};

struct AxLpf026E4E00 {
    be<u16> mEnabled;
    be<u16> mHistory;
    be<u16> mCoefficient0;
    be<u16> mCoefficient1;
};

struct Coefficients026E4E00 {
    be<u16> mFirst;
    be<u16> mSecond;
};

PAINTSPLASH_OFFSET(VoiceParameters026E4E00, mLowPassEnabled0x14C, 0x14C);
PAINTSPLASH_OFFSET(VoiceParameters026E4E00, mLowPassCutoff0x15A, 0x15A);
PAINTSPLASH_OFFSET(AxLpf026E4E00, mEnabled, 0x0);
PAINTSPLASH_OFFSET(AxLpf026E4E00, mHistory, 0x2);
PAINTSPLASH_OFFSET(AxLpf026E4E00, mCoefficient0, 0x4);

static void setLowPass026E4E00(Class_026E6084* self, VoiceParameters026E4E00* parameters, u32 initialize)
{
    PAINTSPLASH_FUNC(0x026E4E00, void, self, parameters, initialize);
    u16 enabled = parameters->mLowPassEnabled0x14C;
    if (initialize != 0 || enabled != self->mLowPassEnabled0x13E) {
        gabi::FrameLocal<AxLpf026E4E00> filter(12);
        filter->mEnabled = enabled;
        if (enabled == 1) {
            filter->mHistory = 0;
            gabi::call<void>(0xC0004B20, (u16)parameters->mLowPassCutoff0x15A, &filter->mCoefficient0, &filter->mCoefficient1);
        }
        gabi::call<void>(0xC0004C40, (u32)self->mAxVoice, filter.get());
        self->mLowPassEnabled0x13E = enabled;
    } else if (enabled == 1) {
        gabi::FrameLocal<Coefficients026E4E00> coefficients(8);
        gabi::call<void>(0xC0004B20, (u16)parameters->mLowPassCutoff0x15A, &coefficients->mFirst, &coefficients->mSecond);
        u16 first = coefficients->mFirst; u16 second = coefficients->mSecond;
        gabi::call<void>(0xC0004C48, (u32)self->mAxVoice, first, second);
    }
}

VERIFY(0x026E4E00, setLowPass026E4E00);

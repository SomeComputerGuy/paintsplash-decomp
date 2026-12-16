#include "paintsplash.h"

struct VoiceParams026E49C0 {
    u8 _pad0x128[0x128];
    be<f32> mLevels[4];
    u8 _pad0x138[0x10];
    be<u8> mRmtOn;
};

struct VoiceMixPair026E49C0 {
    be<u16> mValue;
    be<u16> mZero;
    u8 _pad0x4[0xC];
};

struct Voice026E49C0 {
    u8 _pad0x8[0x8];
    be<u32> mAxVoice;
    u8 _pad0xF8[0xEC];
    VoiceMixPair026E49C0 mMix[4];
    u8 _pad0x138[0x4];
    be<u16> mField0x13C;
};

PAINTSPLASH_OFFSET(VoiceParams026E49C0, mLevels, 0x128);
PAINTSPLASH_OFFSET(VoiceParams026E49C0, mRmtOn, 0x148);
PAINTSPLASH_OFFSET(Voice026E49C0, mAxVoice, 0x8);
PAINTSPLASH_OFFSET(Voice026E49C0, mMix, 0xF8);
PAINTSPLASH_OFFSET(Voice026E49C0, mField0x13C, 0x13C);

static void setVoiceMix_026E49C0(Voice026E49C0* self, VoiceParams026E49C0* params)
{
    PAINTSPLASH_FUNC(0x026E49C0, void, self, params);
    u32 flag;
    u32 voice;
    u32 converted;
    (flag = params->mRmtOn.get(), voice = self->mAxVoice.get(), self->mField0x13C = (u16)flag, gabi::call<void>(0xC0004C78, voice, flag), flag = params->mRmtOn.get());
    if (flag == 0) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        (converted = gabi::call<u32>(0x026E4350, params->mLevels[i].get()), self->mMix[i].mValue = (u16)converted, self->mMix[i].mZero = 0);
    }
    for (u32 i = 0; i < 4; i++) {
        (gabi::call<void>(0xC0004C10, self->mAxVoice.get(), 2u, i, gabi::ea(&self->mMix[i])));
    }
}

VERIFY(0x026E49C0, setVoiceMix_026E49C0);

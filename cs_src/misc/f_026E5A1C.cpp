#include "paintsplash.h"

struct VolumeRamp026E5A1C {
    be<u16> mCurrent;
    be<s16> mDelta;
};

PAINTSPLASH_SIZE(VolumeRamp026E5A1C, 4);

struct Self026E5A1C {
    u8 _pad0x8[8];
    gptr<void> mVoice;
    u8 _pad0xC[0xF8 - 0xC];
    VolumeRamp026E5A1C mRemoteMix[16];
    u8 _pad0x138[0x13C - 0x138];
    be<u16> mRemoteOutputEnabled;
};

PAINTSPLASH_OFFSET(Self026E5A1C, mVoice, 8);
PAINTSPLASH_OFFSET(Self026E5A1C, mRemoteMix, 0xF8);
PAINTSPLASH_OFFSET(Self026E5A1C, mRemoteOutputEnabled, 0x13C);

struct Params026E5A1C {
    u8 _pad0x128[0x128];
    be<f32> mRemoteMix[4];
    u8 _pad0x138[0x148 - 0x138];
    be<u8> mRemoteEnabled;
};

PAINTSPLASH_OFFSET(Params026E5A1C, mRemoteMix, 0x128);
PAINTSPLASH_OFFSET(Params026E5A1C, mRemoteEnabled, 0x148);

static void updateRemoteMix026E5A1C(Self026E5A1C* self, Params026E5A1C* parameters)
{
    PAINTSPLASH_FUNC(0x026E5A1C, void, self, parameters);
    if ((u32)parameters->mRemoteEnabled != (u32)self->mRemoteOutputEnabled) {
        u8 enabled = parameters->mRemoteEnabled;
        gabi::call<void>(0xC0004C78, self->mVoice.get(), enabled);
        self->mRemoteOutputEnabled = enabled;
    }
    u32 changed = 0;
    for (u32 channel = 0; channel < 4; ++channel) {
        u32 axValue = gabi::call<u32>(0x026E4350, (f32)parameters->mRemoteMix[channel]);
        changed |= gabi::call<u32>(0x026E4AA0, axValue, &self->mRemoteMix[channel * 4]);
    }
    if (changed != 0) {
        for (u32 channel = 0; channel < 4; ++channel) {
            gabi::call<void>(0xC0004C10, self->mVoice.get(), 2, channel, &self->mRemoteMix[channel * 4]);
        }
    }
}

VERIFY(0x026E5A1C, updateRemoteMix026E5A1C);

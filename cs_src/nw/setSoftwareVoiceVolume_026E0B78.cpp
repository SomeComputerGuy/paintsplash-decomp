#include "paintsplash.h"

struct MixLevels026E0B78 {
    be<f32> mVolume;
};

struct VolumeRamp026E0B78 {
    be<u16> mCurrent;
    be<u16> mDelta;
};

struct SoftwareVoice026E0B78 {
    u8 _pad0x14[0x14];
    VolumeRamp026E0B78 mVolume;
};

PAINTSPLASH_OFFSET(SoftwareVoice026E0B78, mVolume, 0x14);
PAINTSPLASH_OFFSET(VolumeRamp026E0B78, mDelta, 2);

static void setSoftwareVoiceVolume026E0B78(SoftwareVoice026E0B78* self, MixLevels026E0B78* levels, u32 initialize)
{
    PAINTSPLASH_FUNC(0x026E0B78, void, self, levels, initialize);
    u32 value = gabi::call<u32>(0x026E0A8C, static_cast<f32>(levels->mVolume));
    if (initialize) {
        self->mVolume.mCurrent = static_cast<u16>(value), self->mVolume.mDelta = 0;
    } else {
        gabi::call<void>(0x026E0AD0, value, &self->mVolume);
    }
}

VERIFY(0x026E0B78, setSoftwareVoiceVolume026E0B78);

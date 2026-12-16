#include "paintsplash.h"

struct MixState026E9C48 {
    be<f32> mGain;
    be<f32> mPitch;
    be<f32> mPan;
    be<f32> mSurroundPan;
    be<f32> mMainSend;
    be<f32> mAuxiliarySend;
};

struct MixGroup026E9C48 {
    be<f32> mGain;
    be<u32> mMode;
    MixState026E9C48 mChannels[2];
    be<f32> mPan;
    be<f32> mSurroundPan;
    be<f32> mMainSend;
    be<f32> mAuxiliarySend[3];
};

struct PlaybackVoice026E9C48 {
    u8 _pad0x380[0x380];
    be<u16> mDirty;
};

PAINTSPLASH_SIZE(MixGroup026E9C48, 0x50);
PAINTSPLASH_OFFSET(MixGroup026E9C48, mMode, 0x4);
PAINTSPLASH_OFFSET(MixGroup026E9C48, mChannels, 0x8);
PAINTSPLASH_OFFSET(MixGroup026E9C48, mPan, 0x38);
PAINTSPLASH_OFFSET(MixGroup026E9C48, mAuxiliarySend, 0x44);
PAINTSPLASH_OFFSET(PlaybackVoice026E9C48, mDirty, 0x380);

static bool storeIfChanged_026E9C48(be<f32>& target, f32 value, be<u16>& dirty)
{
    if (!((f64)f32(target) == (f64)value)) {
        target = value, dirty = u16(dirty | 8);
        return true;
    }
    return false;
}

static void updateMix_026E9C48(PlaybackVoice026E9C48* self, const MixGroup026E9C48* source, MixGroup026E9C48* target)
{
    PAINTSPLASH_FUNC(0x026E9C48, void, self, source, target);
    f32 sourceGain = f32(source->mGain);
    f32 gain = (f64)sourceGain >= 0.0 ? sourceGain : f32(0.0f);
    storeIfChanged_026E9C48(target->mGain, gain, self->mDirty);
    if (source->mMode != target->mMode) {
        target->mMode = source->mMode, self->mDirty = u16(self->mDirty | 8);
    }
    for (u32 channel = 0; channel < 2; ++channel) {
        MixState026E9C48* from = const_cast<MixState026E9C48*>(&source->mChannels[channel]);
        MixState026E9C48* to = &target->mChannels[channel];
        storeIfChanged_026E9C48(to->mGain, f32(from->mGain), self->mDirty), storeIfChanged_026E9C48(to->mPitch, f32(from->mPitch), self->mDirty), storeIfChanged_026E9C48(to->mPan, f32(from->mPan), self->mDirty), storeIfChanged_026E9C48(to->mSurroundPan, f32(from->mSurroundPan), self->mDirty), storeIfChanged_026E9C48(to->mMainSend, f32(from->mMainSend), self->mDirty), storeIfChanged_026E9C48(to->mAuxiliarySend, f32(from->mAuxiliarySend), self->mDirty);
    }
    storeIfChanged_026E9C48(target->mPan, f32(source->mPan), self->mDirty), storeIfChanged_026E9C48(target->mSurroundPan, f32(source->mSurroundPan), self->mDirty), storeIfChanged_026E9C48(target->mMainSend, f32(source->mMainSend), self->mDirty);
    for (u32 bus = 0; bus < 3; ++bus) storeIfChanged_026E9C48(target->mAuxiliarySend[bus], f32(source->mAuxiliarySend[bus]), self->mDirty);
}

VERIFY(0x026E9C48, updateMix_026E9C48);

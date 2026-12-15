#include "paintsplash.h"

struct MoveValue026DF404 {
    be<f32> mOrigin;
    be<f32> mTarget;
    be<s32> mFrames;
    be<s32> mCounter;

    f32 value() const
    {
        if (mCounter < mFrames) {
            f32 from = mOrigin;
            f32 step = gabi::fmuls_ppc(gabi::fsubs_ppc(mTarget, from), (f32)(s32)mCounter);
            return gabi::fadds_ppc(from, gabi::fdivs_ppc(step, (f32)(s32)mFrames));
        }
        return mTarget;
    }
};

struct AudioMixRuntime026DF404 {
    u8 _pad0x00[0x20];
    MoveValue026DF404 mMainVolume;
    MoveValue026DF404 mDrcVolume;
};

PAINTSPLASH_OFFSET(MoveValue026DF404, mFrames, 0x08);
PAINTSPLASH_OFFSET(AudioMixRuntime026DF404, mMainVolume, 0x20);
PAINTSPLASH_OFFSET(AudioMixRuntime026DF404, mDrcVolume, 0x30);

static f32 outputMasterVolume026DF404(const AudioMixRuntime026DF404* self)
{
    PAINTSPLASH_FUNC(0x026DF404, f32, self);
    return gabi::fmuls_ppc(self->mMainVolume.value(), self->mDrcVolume.value());
}

VERIFY(0x026DF404, outputMasterVolume026DF404);

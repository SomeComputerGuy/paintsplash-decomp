#include "paintsplash.h"

struct BasicSoundVolume026F8C50 {
    u8 _pad0x120[0x120];
    be<f32> mOrigin;
    be<f32> mTarget;
    be<s32> mFrames;
    be<s32> mCounter;
};

PAINTSPLASH_OFFSET(BasicSoundVolume026F8C50, mOrigin, 0x120);
PAINTSPLASH_OFFSET(BasicSoundVolume026F8C50, mTarget, 0x124);
PAINTSPLASH_OFFSET(BasicSoundVolume026F8C50, mFrames, 0x128);
PAINTSPLASH_OFFSET(BasicSoundVolume026F8C50, mCounter, 0x12C);

static void setVolume026F8C50(BasicSoundVolume026F8C50* self, f64 value, s32 frames)
{
    PAINTSPLASH_FUNC(0x026F8C50, void, self, value, frames);
    f64 goal = value >= 0.0 ? value : 0.0;
    if (self->mCounter < self->mFrames) {
        f32 origin = self->mOrigin;
        f32 difference = gabi::fsubs_fpr(gabi::fpr_from_f32(self->mTarget), gabi::fpr_from_f32(origin));
        f32 scaled = gabi::fmuls_fpr(gabi::fpr_from_f32(difference), (f64)(f32)self->mCounter);
        f32 ratio = gabi::fdivs_fpr(gabi::fpr_from_f32(scaled), (f64)(f32)self->mFrames);
        self->mOrigin = gabi::fadds_fpr(gabi::fpr_from_f32(origin), gabi::fpr_from_f32(ratio));
    } else {
        self->mOrigin = self->mTarget;
    }
    self->mTarget = gabi::f32_from_fpr(goal), self->mFrames = frames, self->mCounter = 0;
}

VERIFY(0x026F8C50, setVolume026F8C50);

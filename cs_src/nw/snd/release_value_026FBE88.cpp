#include "paintsplash.h"

struct WaveChannel026FBE88 {
    u8 _pad0x1F0[0x1F0];
    be<f32> mReleaseTarget;
    be<s32> mReleaseElapsed;
    be<s32> mReleaseDuration;
};

PAINTSPLASH_OFFSET(WaveChannel026FBE88, mReleaseTarget, 0x1F0);
PAINTSPLASH_OFFSET(WaveChannel026FBE88, mReleaseElapsed, 0x1F4);
PAINTSPLASH_OFFSET(WaveChannel026FBE88, mReleaseDuration, 0x1F8);

static f32 releaseValue026FBE88(const WaveChannel026FBE88* self)
{
    PAINTSPLASH_FUNC(0x026FBE88, f32, self);
    f32 target = self->mReleaseTarget; s32 elapsed = self->mReleaseElapsed, duration = self->mReleaseDuration;
    if (target == gabi::load<f32>(0x100ABCEC) || elapsed >= duration) return gabi::load<f32>(0x100ABCEC);
    return gabi::fdivs_ppc(gabi::fmuls_ppc(target, (f32)(s32)((u32)duration - (u32)elapsed)), (f32)duration);
}

VERIFY(0x026FBE88, releaseValue026FBE88);

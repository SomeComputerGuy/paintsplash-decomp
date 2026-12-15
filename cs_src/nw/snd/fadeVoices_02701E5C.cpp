#include "paintsplash.h"

struct FadeVoice02701E5C {
    u8 _pad0x0[0x208];
    be<u8> mFadeOrigin0x208;
    be<u8> mFadeTarget0x209;
    be<u16> mFadeFrames0x20A;
    be<u16> mFadeCounter0x20C;
    u8 _pad0x20E[0x2E];
    be<u32> mNext0x23C;
};

struct FadeTrack02701E5C {
    u8 _pad0x0[0x15F];
    be<u8> mSilenced0x15F;
    u8 _pad0x160[0xB8];
    be<u32> mFirstVoice0x218;
};

PAINTSPLASH_OFFSET(FadeVoice02701E5C, mFadeOrigin0x208, 0x208);
PAINTSPLASH_OFFSET(FadeVoice02701E5C, mFadeTarget0x209, 0x209);
PAINTSPLASH_OFFSET(FadeVoice02701E5C, mFadeFrames0x20A, 0x20A);
PAINTSPLASH_OFFSET(FadeVoice02701E5C, mFadeCounter0x20C, 0x20C);
PAINTSPLASH_OFFSET(FadeVoice02701E5C, mNext0x23C, 0x23C);
PAINTSPLASH_OFFSET(FadeTrack02701E5C, mSilenced0x15F, 0x15F);
PAINTSPLASH_OFFSET(FadeTrack02701E5C, mFirstVoice0x218, 0x218);

static void fadeVoices02701E5C(FadeTrack02701E5C* self, u32 silent, u32 duration)
{
    PAINTSPLASH_FUNC(0x02701E5C, void, self, silent, duration);
    FadeVoice02701E5C* voice = gabi::at<FadeVoice02701E5C>(self->mFirstVoice0x218); self->mSilenced0x15F = (u8)silent; u32 frames = (duration + 2) / 3;
    if (voice == nullptr) return;
    do {
        u16 oldFrames = voice->mFadeFrames0x20A; u16 counter = voice->mFadeCounter0x20C; u8 target = silent == 0 ? 255 : 0;
        if (counter >= oldFrames) {
            u8 oldTarget = voice->mFadeTarget0x209;
            voice->mFadeTarget0x209 = target; voice->mFadeOrigin0x208 = oldTarget; voice->mFadeCounter0x20C = 0; voice->mFadeFrames0x20A = (u16)frames;
        } else {
            s32 origin = voice->mFadeOrigin0x208; s32 goal = voice->mFadeTarget0x209; voice->mFadeFrames0x20A = (u16)frames; s32 portion = (goal - origin) * (s32)counter / (s32)oldFrames;
            voice->mFadeCounter0x20C = 0; voice->mFadeTarget0x209 = target; voice->mFadeOrigin0x208 = (u8)(origin + portion);
        }
        voice = gabi::at<FadeVoice02701E5C>(voice->mNext0x23C);
    } while (voice != nullptr);
}

VERIFY(0x02701E5C, fadeVoices02701E5C);

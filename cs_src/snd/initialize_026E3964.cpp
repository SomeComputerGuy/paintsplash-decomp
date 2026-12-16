#include "paintsplash.h"

struct VoicePlaybackParameters026E3964 {
    be<f32> mVolume0x0;
    be<f32> mPitch0x4;
    be<f32> mMainMix0x8[24];
    be<f32> mGamepadMix0x68[24];
    be<f32> mSecondGamepadMix0xC8[24];
    be<f32> mRemoteMix0x128[4];
    be<f32> mRemoteAuxiliarySend0x138[4];
    u8 _pad0x148[0x148 - 0x148];
    be<u8> mRemoteEnabled0x148;
    u8 _pad0x149[0x14C - 0x149];
    be<u8> mLowPassEnabled0x14C;
    be<u8> mBiquadEnabled0x14D;
    be<u8> mRemoteFilterEnabled0x14E;
    be<u8> mGamepadSurround0x14F;
    be<u16> mBiquadCoefficients0x150[5];
    be<u16> mLowPassCutoff0x15A;
    be<u8> mRemoteFilterCutoff0x15C;
    be<u8> mInterpolationMode0x15D;
};

PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mVolume0x0, 0x0);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mMainMix0x8, 0x8);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mGamepadMix0x68, 0x68);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mSecondGamepadMix0xC8, 0xC8);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mRemoteMix0x128, 0x128);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mRemoteAuxiliarySend0x138, 0x138);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mRemoteEnabled0x148, 0x148);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mBiquadCoefficients0x150, 0x150);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mLowPassCutoff0x15A, 0x15A);
PAINTSPLASH_OFFSET(VoicePlaybackParameters026E3964, mInterpolationMode0x15D, 0x15D);

static f32 zeroFloat026E3964()
{
    return *gabi::at<be<f32>>(0x100AA5D0u);
}

static void copyMainMix026E3964(u32 base)
{
    for (u32 i = 0; i * 4 < 96; ++i)
        *gabi::at<be<u32>>(base + 8u + i * 4) = *gabi::at<be<u32>>(0x100A74D4u + i * 4);
}

static void copyMixWords026E3964(u32 base, u32 dstOffset, u32 src, u32 bytes, u32 groups, u32 groupStride)
{
    for (u32 g = 0; g < groups; ++g)
        for (u32 i = 0; i * 4 < bytes; ++i)
            *gabi::at<be<u32>>(base + dstOffset + g * groupStride + i * 4) = *gabi::at<be<u32>>(src + i * 4);
}

static void initialize_026E3964(VoicePlaybackParameters026E3964* self)
{
    PAINTSPLASH_FUNC(0x026E3964, void, self);
    u32 base;
    f32 one, zero;
    base = gabi::ea(self), one = *gabi::at<be<f32>>(0x100AA5C4u), self->mVolume0x0 = one, self->mPitch0x4 = one, copyMainMix026E3964(base), copyMixWords026E3964(base, 0x68, 0x100A7534u, sizeof(self->mGamepadMix0x68), 2, 0x60), zero = zeroFloat026E3964();
    for (u32 i = 0; i < 4; ++i)
        *gabi::at<be<f32>>(base + 0x128u + i * 4) = zero,
        *gabi::at<be<f32>>(base + 0x138u + i * 4) = zero;
    self->mRemoteEnabled0x148 = 0,
    self->mRemoteFilterEnabled0x14E = 0,
    self->mLowPassCutoff0x15A = 0,
    self->mBiquadCoefficients0x150[0] = 0,
    self->mBiquadCoefficients0x150[2] = 0,
    self->mBiquadEnabled0x14D = 0,
    self->mBiquadCoefficients0x150[3] = 0,
    self->mInterpolationMode0x15D = 0,
    self->mRemoteFilterCutoff0x15C = 0,
    self->mBiquadCoefficients0x150[4] = 0,
    self->mLowPassEnabled0x14C = 0,
    self->mBiquadCoefficients0x150[1] = 0,
    self->mGamepadSurround0x14F = 0;
}

VERIFY(0x026E3964, initialize_026E3964);

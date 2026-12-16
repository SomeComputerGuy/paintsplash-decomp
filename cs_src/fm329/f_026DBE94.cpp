#include "paintsplash.h"

struct PrimaryVoice026DBE94 {
    u8 _pad0x144[0x144];
    be<u32> mSampleFormat0x144;
    be<u32> mSampleRate0x148;
    be<u16> mCoefficients0x14C[16];
    be<u32> mPlaybackMode0x16C;
};

struct SecondaryVoice026DBE94 {
    u8 _pad0x68[0x68];
    be<u32> mSampleFormat0x68;
    be<u32> mSampleRate0x6C;
    be<u16> mCoefficients0x70[16];
    be<u32> mPlaybackMode0x90;
};

struct Holder026DBE94 {
    u8 _pad0x4[0x4];
    be<u32> mState0x4;
    u8 _pad0x160[0x160];
    be<u32> mSampleFormat0x168;
    be<u32> mSampleRate0x16C;
    be<u16> mCoefficients0x170[16];
    u8 _pad0x1C[0x1C];
    gptr<PrimaryVoice026DBE94> mPrimary0x1AC;
    gptr<SecondaryVoice026DBE94> mSecondary0x1B0;
};

PAINTSPLASH_OFFSET(PrimaryVoice026DBE94, mSampleFormat0x144, 0x144);
PAINTSPLASH_OFFSET(PrimaryVoice026DBE94, mSampleRate0x148, 0x148);
PAINTSPLASH_OFFSET(PrimaryVoice026DBE94, mCoefficients0x14C, 0x14C);
PAINTSPLASH_OFFSET(PrimaryVoice026DBE94, mPlaybackMode0x16C, 0x16C);
PAINTSPLASH_OFFSET(SecondaryVoice026DBE94, mSampleFormat0x68, 0x68);
PAINTSPLASH_OFFSET(SecondaryVoice026DBE94, mSampleRate0x6C, 0x6C);
PAINTSPLASH_OFFSET(SecondaryVoice026DBE94, mCoefficients0x70, 0x70);
PAINTSPLASH_OFFSET(SecondaryVoice026DBE94, mPlaybackMode0x90, 0x90);
PAINTSPLASH_OFFSET(Holder026DBE94, mState0x4, 0x4);
PAINTSPLASH_OFFSET(Holder026DBE94, mSampleFormat0x168, 0x168);
PAINTSPLASH_OFFSET(Holder026DBE94, mSampleRate0x16C, 0x16C);
PAINTSPLASH_OFFSET(Holder026DBE94, mCoefficients0x170, 0x170);
PAINTSPLASH_OFFSET(Holder026DBE94, mPrimary0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(Holder026DBE94, mSecondary0x1B0, 0x1B0);

static void f026DBE94(Holder026DBE94* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026DBE94, void, self, value);
    self->mState0x4 = value;
    if (self->mPrimary0x1AC.get() != nullptr) {
        self->mPrimary0x1AC->mPlaybackMode0x16C = value;
        if (value == 0) {
            self->mPrimary0x1AC->mSampleRate0x148 = self->mSampleRate0x16C; self->mPrimary0x1AC->mSampleFormat0x144 = self->mSampleFormat0x168; PrimaryVoice026DBE94* prim = self->mPrimary0x1AC.get();
            for (u32 i = 0; i < 16; ++i) {
                prim->mCoefficients0x14C[i] = self->mCoefficients0x170[i];
            }
        } else if (value == 1) {
            gabi::call<void>(0x026DBDB4, self->mPrimary0x1AC.get());
        }
    }
    if (self->mSecondary0x1B0.get() != nullptr) {
        self->mSecondary0x1B0->mPlaybackMode0x90 = value;
        if (value == 0) {
            self->mSecondary0x1B0->mSampleRate0x6C = self->mSampleRate0x16C; self->mSecondary0x1B0->mSampleFormat0x68 = self->mSampleFormat0x168; SecondaryVoice026DBE94* sec = self->mSecondary0x1B0.get();
            for (u32 i = 0; i < 16; ++i) {
                sec->mCoefficients0x70[i] = self->mCoefficients0x170[i];
            }
            return;
        }
        if (value == 1) {
            gabi::call<void>(0x026DBE24, self->mSecondary0x1B0.get());
        }
    }
}

VERIFY(0x026DBE94, f026DBE94);

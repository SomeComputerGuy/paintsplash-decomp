#include "paintsplash.h"

struct Channel026DF3D0 {
    u8 _pad0xC[0xC];
    be<f32> mPitch0xC;
    u8 _pad0x10[0x1A4];
};

struct Voice026DF3D0 {
    u8 _pad0x368[0x368];
    be<s32> mChannelCount0x368;
    u8 _pad0x36C[0x20];
    be<f32> mPitch0x38C;
};

PAINTSPLASH_SIZE(Channel026DF3D0, 0x1B4);
PAINTSPLASH_OFFSET(Channel026DF3D0, mPitch0xC, 0xC);
PAINTSPLASH_OFFSET(Voice026DF3D0, mChannelCount0x368, 0x368);
PAINTSPLASH_OFFSET(Voice026DF3D0, mPitch0x38C, 0x38C);

static void applyPitch_026DF3D0(Voice026DF3D0* self)
{
    PAINTSPLASH_FUNC(0x026DF3D0, void, self);
    f32 pitch = self->mPitch0x38C;
    for (s32 channel = 0; channel < self->mChannelCount0x368; ++channel) {
        gabi::at<Channel026DF3D0>(gabi::ea(self))[channel].mPitch0xC = pitch;
    }
}

VERIFY(0x026DF3D0, applyPitch_026DF3D0);

#include "paintsplash.h"

struct BasicSound026F9120 {
    u8 _pad0xC0[0xC0];
    be<s32> mFadeTarget;
    be<s32> mFadeValue;
    u8 _pad0xC8[0x18];
    be<s32> mMuteFadeTarget;
    be<s32> mMuteFadeValue;
    u8 _pad0xE8[0x40];
    be<s32> mVolumeTarget;
    be<s32> mVolumeValue;
};

PAINTSPLASH_OFFSET(BasicSound026F9120, mFadeTarget, 0xC0);
PAINTSPLASH_OFFSET(BasicSound026F9120, mFadeValue, 0xC4);
PAINTSPLASH_OFFSET(BasicSound026F9120, mMuteFadeTarget, 0xE0);
PAINTSPLASH_OFFSET(BasicSound026F9120, mMuteFadeValue, 0xE4);
PAINTSPLASH_OFFSET(BasicSound026F9120, mVolumeTarget, 0x128);
PAINTSPLASH_OFFSET(BasicSound026F9120, mVolumeValue, 0x12C);

static void updateMoveValue026F9120(BasicSound026F9120* self)
{
    PAINTSPLASH_FUNC(0x026F9120, void, self);
    auto update = [](be<s32>& target, be<s32>& value) {
        if (value < target) {
            value = value + 1;
        }
    };
    update(self->mFadeTarget, self->mFadeValue), update(self->mMuteFadeTarget, self->mMuteFadeValue), update(self->mVolumeTarget, self->mVolumeValue);
}

VERIFY(0x026F9120, updateMoveValue026F9120);

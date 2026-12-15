#include "paintsplash.h"

struct AxVoice026DC0F4 {
    u8 mOpaque;
};

struct HardwareVoice026DC0F4 {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    gptr<AxVoice026DC0F4> mVoice;
    u8 _pad0x2E7[0x2DB];
    be<u8> mLinked;
    u8 _pad0x2F0[0x8];
    be<u32> mStatus;
};

PAINTSPLASH_OFFSET(HardwareVoice026DC0F4, mVoice, 0x8);
PAINTSPLASH_OFFSET(HardwareVoice026DC0F4, mLinked, 0x2E7);
PAINTSPLASH_OFFSET(HardwareVoice026DC0F4, mStatus, 0x2F0);

static void resetHardwareVoice_026DC0F4(HardwareVoice026DC0F4* self)
{
    PAINTSPLASH_FUNC(0x026DC0F4, void, self);
    if (self->mLinked != 0) gabi::call<void>(0x026DC0A8, self);
    gabi::call<void>(0x026DBDB4, self);
    u32 target = self->mCallback;
    if (target != 0) {
        gabi::call_ptr<void>(target, self, (u32)self->mCallbackContext);
        self->mCallback = 0;
    }
    self->mVoice = nullptr, self->mStatus = 0;
}

VERIFY(0x026DC0F4, resetHardwareVoice_026DC0F4);

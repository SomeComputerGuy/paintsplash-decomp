#include "paintsplash.h"

struct SoftwareVoiceManager026DC26C {
    u8 mOpaque;
};

struct SoftwareVoice026DC26C {
    be<u32> mCallback;
    be<u32> mCallbackContext;
    gptr<SoftwareVoiceManager026DC26C> mOwner;
    u8 _pad0x20C[0x200];
    be<u32> mStatus;
};

PAINTSPLASH_OFFSET(SoftwareVoice026DC26C, mCallbackContext, 0x4);
PAINTSPLASH_OFFSET(SoftwareVoice026DC26C, mOwner, 0x8);
PAINTSPLASH_OFFSET(SoftwareVoice026DC26C, mStatus, 0x20C);

static void resetSoftwareVoice_026DC26C(SoftwareVoice026DC26C* self)
{
    PAINTSPLASH_FUNC(0x026DC26C, void, self);
    SoftwareVoiceManager026DC26C* manager = self->mOwner.get();
    if (manager != nullptr) gabi::call<void>(0x026DC208, manager, self);
    gabi::call<void>(0x026DBE24, self);
    u32 target = self->mCallback;
    if (target != 0) {
        gabi::call_ptr<void>(target, self, (u32)self->mCallbackContext);
        self->mCallback = 0;
    }
    self->mStatus = 0;
}

VERIFY(0x026DC26C, resetSoftwareVoice_026DC26C);

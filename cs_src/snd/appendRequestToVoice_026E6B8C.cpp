#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Voice026E6B8C);

struct Handle026E6B8C {
    u8 _pad0x1AC[0x1AC];
    gptr<Voice026E6B8C> mPrimary;
    gptr<Voice026E6B8C> mSecondary;
};

PAINTSPLASH_OFFSET(Handle026E6B8C, mPrimary, 0x1AC);
PAINTSPLASH_OFFSET(Handle026E6B8C, mSecondary, 0x1B0);

static void appendRequestToVoice_026E6B8C(Handle026E6B8C* self, void* request)
{
    PAINTSPLASH_FUNC(0x026E6B8C, void, self, request);
    Voice026E6B8C* voice = self->mPrimary.get();
    if (voice != nullptr) {
        gabi::call<void>(0x026E3F7C, voice, request);
        return;
    }
    Voice026E6B8C* auxiliary = self->mSecondary.get();
    if (auxiliary != nullptr) gabi::call<void>(0x026E61F8, auxiliary, request);
}

VERIFY(0x026E6B8C, appendRequestToVoice_026E6B8C);

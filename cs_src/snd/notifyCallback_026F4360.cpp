#include "paintsplash.h"

struct NotifyCallback026F4360 {
    u8 _pad0x0[0x230];
    be<u32> mCallback0x230;
    be<u32> mCallbackArg0x234;
};

PAINTSPLASH_OFFSET(NotifyCallback026F4360, mCallback0x230, 0x230);
PAINTSPLASH_OFFSET(NotifyCallback026F4360, mCallbackArg0x234, 0x234);

static void notifyCallback_026F4360(NotifyCallback026F4360* self, u32 event)
{
    PAINTSPLASH_FUNC(0x026F4360, void, self, event);
    u32 fn = self->mCallback0x230;
    if (fn != 0u) {
        u32 argument = self->mCallbackArg0x234;
        gabi::call_ptr<void>(fn, self, event, argument);
        self->mCallbackArg0x234 = 0;
        self->mCallback0x230 = self->mCallbackArg0x234;
    }
}

VERIFY(0x026F4360, notifyCallback_026F4360);

#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void notifyCallback_026F4360(Class_026F0D8C* self, u32 event)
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

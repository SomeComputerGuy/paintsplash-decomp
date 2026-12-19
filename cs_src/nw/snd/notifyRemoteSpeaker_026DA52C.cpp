#include "paintsplash.h"
#include "Class_026DA52C.h"

static void notifyRemoteSpeaker_026DA52C(Class_026DA52C* self, u32 channel, s32 result)
{
    PAINTSPLASH_FUNC(0x026DA52C, void, self, channel, result);
    if (!self->mNotify) return;
    u32 callback = self->mCallback.get();
    if (callback) {
        gabi::call_ptr<void>(callback, channel, result);
        self->mCallback = 0;
    }
}

VERIFY(0x026DA52C, notifyRemoteSpeaker_026DA52C);

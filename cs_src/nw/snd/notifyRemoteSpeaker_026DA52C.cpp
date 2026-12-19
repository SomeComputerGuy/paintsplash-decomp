#include "paintsplash.h"
#include "Class_026DA52C.h"

static void notifyRemoteSpeaker_026DA52C(Class_026DA52C* self, u32 channel, s32 result)
{
    PAINTSPLASH_FUNC(0x026DA52C, void, self, channel, result);
    if (!self->field_0x4) return;
    u32 callback = self->field_0x38.get();
    if (callback) {
        gabi::call_ptr<void>(callback, channel, result);
        self->field_0x38 = 0;
    }
}

VERIFY(0x026DA52C, notifyRemoteSpeaker_026DA52C);

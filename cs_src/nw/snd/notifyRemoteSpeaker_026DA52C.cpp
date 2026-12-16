#include "paintsplash.h"

struct RemoteSpeaker026DA52C {
    u8 mPadding0[4];
    be<u8> mNotify;
    u8 mPadding5[0x38 - 5];
    be<u32> mCallback;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA52C, mNotify, 0x4);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA52C, mCallback, 0x38);

static void notifyRemoteSpeaker_026DA52C(RemoteSpeaker026DA52C* self, u32 channel, s32 result)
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

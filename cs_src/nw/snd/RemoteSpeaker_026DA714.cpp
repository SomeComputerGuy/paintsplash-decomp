#include "paintsplash.h"

struct RemoteSpeaker026DA714 {
    be<u8> mEnabled;
    be<u8> mActive;
    be<u8> mReady;
    be<u8> mFirstEncoding;
    be<u8> mNotify;
    be<u8> mBusy;
    be<u8> mAlarmPending;
    be<u8> mAlarmActive;
    be<u32> mState;
    be<u32> mPendingCommand;
    be<u32> mDeferredCommand;
    be<u8> mCodecState[0x20];
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA714, mBusy, 0x05);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA714, mState, 0x08);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA714, mDeferredCommand, 0x10);

static void onDisable_026DA714(u32 channel, s32 result)
{
    PAINTSPLASH_FUNC(0x026DA714, void, channel, result);
    void* manager = gabi::call<void*>(0x026DA4E0);
    RemoteSpeaker026DA714* object = gabi::call<RemoteSpeaker026DA714*>(0x026DA44C, manager, channel);
    if (result == 0) {
        object->mState = 6;
        gabi::call<void>(0x026DA52C, object, channel, result);
    } else if ((u32)result == 0xFFFFFFFEu) {
        object->mDeferredCommand = 3, object->mBusy = 0;
        return;
    } else {
        object->mState = 0;
        gabi::call<void>(0x026DA52C, object, channel, result);
    }
    object->mBusy = 0;
}

VERIFY(0x026DA714, onDisable_026DA714);

#include "paintsplash.h"

struct RemoteSpeaker026DA658 {
    u8 _pad0x0[0x5];
    be<u8> mBusy0x5;
    u8 _pad0x6[0x2];
    be<u32> mState0x8;
    u8 _pad0xC[0x4];
    be<u32> mDeferredCommand0x10;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA658, mBusy0x5, 0x5);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA658, mState0x8, 0x8);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA658, mDeferredCommand0x10, 0x10);

static void onConfigure_026DA658(u32 channel, s32 result)
{
    PAINTSPLASH_FUNC(0x026DA658, void, channel, result);
    void* manager = gabi::call<void*>(0x026DA4E0);
    RemoteSpeaker026DA658* object = gabi::call<RemoteSpeaker026DA658*>(0x026DA44C, manager, channel);
    if (result == 0) {
        object->mState0x8 = 4;
        gabi::call<void>(0x026DA52C, object, channel, result);
    } else if ((u32)result == 0xFFFFFFFEu) {
        object->mBusy0x5 = 0; object->mDeferredCommand0x10 = 2;
        return;
    } else {
        object->mState0x8 = 0;
        gabi::call<void>(0x026DA52C, object, channel, result);
    }
    object->mBusy0x5 = 0;
}

VERIFY(0x026DA658, onConfigure_026DA658);

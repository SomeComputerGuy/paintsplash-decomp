#include "paintsplash.h"

struct RemoteSpeaker026DA584 {
    u8 _pad0x00[0x03];
    be<u8> mFirstEncoding;
    u8 _pad0x04[0x01];
    be<u8> mBusy;
    u8 _pad0x06[0x02];
    be<u32> mState;
    u8 _pad0x0C[0x04];
    be<u32> mDeferredCommand;
};

PAINTSPLASH_OFFSET(RemoteSpeaker026DA584, mFirstEncoding, 0x03);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA584, mBusy, 0x05);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA584, mState, 0x08);
PAINTSPLASH_OFFSET(RemoteSpeaker026DA584, mDeferredCommand, 0x10);

static void onEnable026DA584(u32 channel, s32 result)
{
    PAINTSPLASH_FUNC(0x026DA584, void, channel, result);
    void* manager = gabi::call<void*>(0x026DA4E0);
    RemoteSpeaker026DA584* object = gabi::call<RemoteSpeaker026DA584*>(0x026DA44C, manager, channel);
    if (result == 0) {
        object->mFirstEncoding = 1, gabi::call<void>(0xC00045C8, gabi::at<u8>(gabi::ea(object) + 0x14), 0, 0x20), object->mBusy = 0, object->mDeferredCommand = 2, object->mState = 2;
    } else if (result == -2) {
        object->mBusy = 0, object->mDeferredCommand = 1;
    } else {
        object->mState = 0, gabi::call<void>(0x026DA52C, object, channel, result), object->mBusy = 0;
    }
}

VERIFY(0x026DA584, onEnable026DA584);

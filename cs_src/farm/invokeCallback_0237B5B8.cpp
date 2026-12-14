#include "paintsplash.h"

struct CallbackHolder0237B5B8 {
    u8 _pad0x04[0x04];
    gfn mCallback;
    be<u32> mCallbackArgument;
};

PAINTSPLASH_OFFSET(CallbackHolder0237B5B8, mCallback, 0x04);
PAINTSPLASH_OFFSET(CallbackHolder0237B5B8, mCallbackArgument, 0x08);

static u32 invokeCallback_0237B5B8(CallbackHolder0237B5B8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0237B5B8, u32, self, argument);
    u32 callback = self->mCallback.get();
    if (callback == 0) {
        return argument;
    }
    return gabi::call_ptr<u32>(callback, argument, self->mCallbackArgument.get());
}

VERIFY(0x0237B5B8, invokeCallback_0237B5B8);

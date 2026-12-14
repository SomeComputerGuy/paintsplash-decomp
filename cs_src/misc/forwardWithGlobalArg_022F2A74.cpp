#include "paintsplash.h"

struct ForwardWithGlobalArg022F2A74Obj {
    u8 _opaque;
};

static u32 forwardWithGlobalArg022F2A74(ForwardWithGlobalArg022F2A74Obj* self)
{
    PAINTSPLASH_FUNC(0x022F2A74, u32, self);
    return gabi::call<u32>(0x022F0290, self, gabi::at<u8>(0x1003485C));
}
VERIFY(0x022F2A74, forwardWithGlobalArg022F2A74);

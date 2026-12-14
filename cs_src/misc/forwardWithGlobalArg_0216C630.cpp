#include "paintsplash.h"

struct ForwardWithGlobalArgObj {
    u8 _opaque;
};

static void forwardWithGlobalArg0216C630(ForwardWithGlobalArgObj* self)
{
    PAINTSPLASH_FUNC(0x0216C630, void, self);
    gabi::call<void>(0x0216C234, self, gabi::at<u8>(0x1001C158));
}
VERIFY(0x0216C630, forwardWithGlobalArg0216C630);

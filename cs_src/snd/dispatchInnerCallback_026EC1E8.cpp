#include "paintsplash.h"

struct DispatchInnerSelf026EC1E8 {
    u8 _pad0x0[0x20];
    be<u32> mInner0x20;
};

PAINTSPLASH_OFFSET(DispatchInnerSelf026EC1E8, mInner0x20, 0x20);

static void dispatchInnerCallback_026EC1E8(DispatchInnerSelf026EC1E8* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026EC1E8, void, self, second, third);
    u32 inner = self->mInner0x20;
    if (inner != 0u) {
        u32 holder = *gabi::at<be<u32>>(inner);
        u32 fn = *gabi::at<be<u32>>(holder + 0x1Cu);
        gabi::call_ptr<void>(fn, inner, gabi::ea(self), second, third);
    }
}

VERIFY(0x026EC1E8, dispatchInnerCallback_026EC1E8);

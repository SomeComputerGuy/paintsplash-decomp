#include "paintsplash.h"
#include "Class_0226FFE0.h"

struct CallObjectInner0226FFE0 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

PAINTSPLASH_OFFSET(CallObjectInner0226FFE0, mFunc0x14, 0x14);

static u32 callObjectFuncAlt_0226FFE0(Class_0226FFE0* self)
{
    PAINTSPLASH_FUNC(0x0226FFE0, u32, self);
    u32 target = self->mTarget0x118;
    u32 func = gabi::at<CallObjectInner0226FFE0>(target)->mFunc0x14;
    gabi::call_ptr<void>(func, (u8*)self + 0x114);
    return self->mObject0x114;
}

VERIFY(0x0226FFE0, callObjectFuncAlt_0226FFE0);

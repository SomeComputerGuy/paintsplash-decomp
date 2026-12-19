#include "paintsplash.h"
#include "Class_0225BB58.h"

struct CallObjectInner0225BB58 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

PAINTSPLASH_OFFSET(CallObjectInner0225BB58, mFunc0x14, 0x14);

static u32 callObjectFunc_0225BB58(Class_0225BB58* self)
{
    PAINTSPLASH_FUNC(0x0225BB58, u32, self);
    u32 target = self->mTarget0x570;
    u32 func = gabi::at<CallObjectInner0225BB58>(target)->mFunc0x14;
    gabi::call_ptr<void>(func, (u8*)self + 0x56C);
    return self->mObject0x56C;
}

VERIFY(0x0225BB58, callObjectFunc_0225BB58);

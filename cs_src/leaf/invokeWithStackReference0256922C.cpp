#include "paintsplash.h"
#include "g_globals.h"

struct StackReference0256922C {
    be<u32> mValue0x0;
};
PAINTSPLASH_SIZE(StackReference0256922C, 0x4);
struct MarkTarget0256922C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget0256922C, mField0x14, 0x14);

static u32 invokeWithStackReference0256922C(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0256922C, u32, self, value);
    auto* marked = gabi::call<MarkTarget0256922C*>(0x0211CF98u, gabi::at<MarkTarget0256922C>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    u32 resolved = gabi::call<u32>(0x0226DBCCu, self);
    gabi::Local<StackReference0256922C> local;
    local->mValue0x0 = resolved;
    return gabi::call<u32>(0x022EFA08u, local.get(), value);
}

VERIFY(0x0256922C, invokeWithStackReference0256922C);

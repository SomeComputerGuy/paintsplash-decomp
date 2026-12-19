#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark0250D674 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0250D674, mValue0x14, 0x14);

static u32 processDerivedAndMarkGlobal_0250D674(u32 self)
{
    PAINTSPLASH_FUNC(0x0250D674, u32, self);
    u32 check = gabi::call<u32>(0x02414A40, self);
    if (check != 0u) {
        u32 next = gabi::call<u32>(0x02244E94, self);
        gabi::call<u32>(0x022471CC, next);
    }
    GlobalMark0250D674* mark = gabi::call<GlobalMark0250D674*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x0250D674, processDerivedAndMarkGlobal_0250D674);

#include "paintsplash.h"

static u32 callGlobalWithSelfAndArg(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02571C48, u32, self, arg2);
    u32 obj = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
    return gabi::call<u32>(0x02571B38u, gabi::load<u32>(0x100B5EDCu), self, arg2);
}

VERIFY(0x02571C48, callGlobalWithSelfAndArg);

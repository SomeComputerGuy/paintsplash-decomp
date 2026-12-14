#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object02608680);

static u32 tail02608624WithGlobalArgByFlag_02608680(Object02608680* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x02608680, u32, self, flag);
    u32 globalArg = flag == 1 ? 0x1008DBA4u : 0x1008DBBCu;
    return gabi::call<u32>(0x02608624, gabi::ea(self), globalArg);
}

VERIFY(0x02608680, tail02608624WithGlobalArgByFlag_02608680);

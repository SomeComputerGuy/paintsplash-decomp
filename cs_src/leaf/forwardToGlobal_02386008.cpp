#include "paintsplash.h"

#include "forwardToGlobal_02386008.h"

static u32 forwardToGlobal_02386008(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02386008, u32, self, arg4);
    return gabi::call<u32>(0x02415308, holderPtr02386008(), arg4);
}

VERIFY(0x02386008, forwardToGlobal_02386008);

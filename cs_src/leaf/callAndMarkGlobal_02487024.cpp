#include "paintsplash.h"

static const u32 kArgGlobal02487024 = 0x100B5F20u;
static const u32 kMarkedGlobal02487024 = 0x100B5F3Cu;

static u32 callAndMarkGlobal_02487024()
{
    PAINTSPLASH_FUNC(0x02487024, u32);
    gabi::call<u32>(0x02301564u, gabi::load<u32>(kArgGlobal02487024));
    u32 marked = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(kMarkedGlobal02487024));
    gabi::store<u32>(marked + 0x14u, 1u);
    return 0u;
}

VERIFY(0x02487024, callAndMarkGlobal_02487024);

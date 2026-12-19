#include "paintsplash.h"
#include "g_globals.h"

struct MarkTarget02567FA0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(MarkTarget02567FA0, mField0x14, 0x14);

static MarkTarget02567FA0* convertAndInvoke02567FA0(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02567FA0, MarkTarget02567FA0*, self, value);
    u32 resolved = gabi::call<u32>(0x0226DBCCu, self);
    u32 converted = gabi::call<u32>(0x0211E564u, value);
    gabi::call<void>(0x022E85A8u, resolved, converted);
    auto* marked = gabi::call<MarkTarget02567FA0*>(0x0211CF98u, gabi::at<MarkTarget02567FA0>(g_100B5F3C.get()));
    marked->mField0x14 = 1;
    return marked;
}

VERIFY(0x02567FA0, convertAndInvoke02567FA0);

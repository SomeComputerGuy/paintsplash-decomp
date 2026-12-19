#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark024FAE18 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark024FAE18, mValue0x14, 0x14);

static u32 queryGlobalFlagAndCheckIdRange_024FAE18(u32 id)
{
    PAINTSPLASH_FUNC(0x024FAE18, u32, id);
    GlobalMark024FAE18* mark = gabi::call<GlobalMark024FAE18*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    if ((id - 0x2Au) >= 0x24u) return 0u;
    return 1u;
}

VERIFY(0x024FAE18, queryGlobalFlagAndCheckIdRange_024FAE18);

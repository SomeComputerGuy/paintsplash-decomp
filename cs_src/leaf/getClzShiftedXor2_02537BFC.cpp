#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget02537BFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget02537BFC, mField0x14, 0x14);

static u32 getClzShiftedXor2_02537BFC()
{
    PAINTSPLASH_FUNC(0x02537BFC, u32);
    u32 notifyResult = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    u32 value = (gabi::at<NotifyTarget02537BFC>(notifyResult)->mField0x14 = 1u, gabi::call<u32>(0x02537964u, notifyResult) ^ 2u);
    u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02537BFC, getClzShiftedXor2_02537BFC);

#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget0254614C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0254614C, mField0x14, 0x14);

static u32 call3E1870WithArg_0254614C(u32 value)
{
    PAINTSPLASH_FUNC(0x0254614C, u32, value);
    u32 notifyResult = (gabi::call<void>(0x023E1870u, g_100B5EE8.get(), value), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget0254614C>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0254614C, call3E1870WithArg_0254614C);

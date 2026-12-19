#include "paintsplash.h"
#include "g_globals.h"

struct NotifyTarget0254ADA8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(NotifyTarget0254ADA8, mField0x14, 0x14);

static u32 registerObject_0254ADA8(u32 object)
{
    PAINTSPLASH_FUNC(0x0254ADA8, u32, object);
    u32 notifyResult = (gabi::call<void>(0x022C3BE4u, gabi::call<u32>(0x0226DBCCu, object), 0u, 1u), gabi::call<u32>(0x0211CF98u, g_100B5F3C.get()));
    return (gabi::at<NotifyTarget0254ADA8>(notifyResult)->mField0x14 = 1u, notifyResult);
}

VERIFY(0x0254ADA8, registerObject_0254ADA8);

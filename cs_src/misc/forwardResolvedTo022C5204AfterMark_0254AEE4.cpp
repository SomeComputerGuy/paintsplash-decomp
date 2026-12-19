#include "paintsplash.h"
#include "g_globals.h"

struct Self0254AEE4 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0254AEE4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0254AEE4, mField0x14, 0x14);

static u32 forwardResolvedTo022C5204AfterMark_0254AEE4(Self0254AEE4* self)
{
    PAINTSPLASH_FUNC(0x0254AEE4, u32, self);
    u32 resolved0254AEE4 = gabi::call<u32>(0x0226DBCC, self);
    auto* activeObject0254AEE4 = gabi::at<ActiveObject0254AEE4>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0254AEE4->mField0x14 = 1;
    return gabi::call<u32>(0x022C5204, resolved0254AEE4);
}

VERIFY(0x0254AEE4, forwardResolvedTo022C5204AfterMark_0254AEE4);

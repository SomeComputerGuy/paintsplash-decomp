#include "paintsplash.h"
#include "g_globals.h"

struct Self0254AE9C {
    u8 _pad0x18[0x18];
};

struct ActiveObject0254AE9C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0254AE9C, mField0x14, 0x14);

static u32 forwardResolvedTo022C2928AfterMark_0254AE9C(Self0254AE9C* self)
{
    PAINTSPLASH_FUNC(0x0254AE9C, u32, self);
    u32 resolved0254AE9C = gabi::call<u32>(0x0226DBCC, self);
    u32 result0254AE9C = gabi::call<u32>(0x022C2928, resolved0254AE9C);
    auto* activeObject0254AE9C = gabi::at<ActiveObject0254AE9C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0254AE9C->mField0x14 = 1;
    return result0254AE9C;
}

VERIFY(0x0254AE9C, forwardResolvedTo022C2928AfterMark_0254AE9C);

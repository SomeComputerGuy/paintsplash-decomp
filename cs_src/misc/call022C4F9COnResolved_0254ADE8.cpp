#include "paintsplash.h"
#include "g_globals.h"

struct Self0254ADE8 {
    u8 _pad0x18[0x18];
};

struct ActiveObject0254ADE8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(ActiveObject0254ADE8, mField0x14, 0x14);

static void call022C4F9COnResolved_0254ADE8(Self0254ADE8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0254ADE8, void, self, arg);
    u32 resolved0254ADE8 = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022C4F9C, resolved0254ADE8, arg);
    auto* activeObject0254ADE8 = gabi::at<ActiveObject0254ADE8>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    activeObject0254ADE8->mField0x14 = 1;
}

VERIFY(0x0254ADE8, call022C4F9COnResolved_0254ADE8);

#include "paintsplash.h"
#include "g_globals.h"

struct Self0254AC34 {
    u8 _opaque;
};

struct SingletonTarget0254AC34 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonTarget0254AC34, mField0x14, 0x14);

static void markSingletonAndDispatchObject_0254AC34(Self0254AC34* self)
{
    PAINTSPLASH_FUNC(0x0254AC34, void, self);
    SingletonTarget0254AC34* target = gabi::call<SingletonTarget0254AC34*>(0x0211CF98, g_100B5F3C.get());
    target->mField0x14 = 1u; u32 context = gabi::call<u32>(0x0211E564, self);
    gabi::call<void>(0x022C81F8, context);
}

VERIFY(0x0254AC34, markSingletonAndDispatchObject_0254AC34);

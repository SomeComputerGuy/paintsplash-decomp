#include "paintsplash.h"

struct Singleton0254AA20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Node0254AA20 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Vtable0254AA20 {
    u8 _pad0x9C[0x9C];
    gfn mSlot0x9C;
};

PAINTSPLASH_OFFSET(Singleton0254AA20, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Node0254AA20, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable0254AA20, mSlot0x9C, 0x9C);

static void registerCopyAndDispatch_0254AA20(u32 self)
{
    PAINTSPLASH_FUNC(0x0254AA20, void, self);
    Singleton0254AA20* singleton = gabi::call<Singleton0254AA20*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    u32 copied = gabi::call<u32>(0x0226DBCC, self);
    Node0254AA20* node = gabi::call<Node0254AA20*>(0x022C4B38, copied);
    u32 inner = gabi::call<u32>(0x022C308C, node->mField0x4.get());
    u32 function = gabi::at<Vtable0254AA20>(gabi::load<u32>(inner))->mSlot0x9C.get();
    gabi::call_ptr<void>(function, inner, node);
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0254AA20, registerCopyAndDispatch_0254AA20);

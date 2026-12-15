#include "paintsplash.h"

struct Singleton0254A9AC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Node0254A9AC {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Vtable0254A9AC {
    u8 _pad0x9C[0x9C];
    gfn mSlot0x9C;
};

PAINTSPLASH_OFFSET(Singleton0254A9AC, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Node0254A9AC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vtable0254A9AC, mSlot0x9C, 0x9C);

static void registerConvertAndDispatch_0254A9AC(u32 self)
{
    PAINTSPLASH_FUNC(0x0254A9AC, void, self);
    Singleton0254A9AC* singleton = gabi::call<Singleton0254A9AC*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    u32 converted = gabi::call<u32>(0x0211E564, self);
    Node0254A9AC* node = gabi::call<Node0254A9AC*>(0x0220330C, converted);
    u32 inner = gabi::call<u32>(0x022C308C, node->mField0x4.get());
    u32 function = gabi::at<Vtable0254A9AC>(gabi::load<u32>(inner))->mSlot0x9C.get();
    gabi::call_ptr<void>(function, inner, node);
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0254A9AC, registerConvertAndDispatch_0254A9AC);

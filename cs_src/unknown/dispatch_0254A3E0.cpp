#include "paintsplash.h"

struct Manager0254A3E0 {
    u8 _opaque;
};

struct Thread0254A3E0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Thread0254A3E0, mField0x14, 0x14);

struct Arg0254A3E0 {
    u8 _opaque;
};

static constexpr u32 kManagerSlot = 0x100B5F3C;
static constexpr u32 kManagerSlotB4EF4 = 0x100B4EF4;

static void dispatch_0254A3E0(Arg0254A3E0* arg)
{
    PAINTSPLASH_FUNC(0x0254A3E0, void, arg);
    gabi::call<void>(0x022C120C, gabi::at<Manager0254A3E0>(gabi::load<u32>(kManagerSlotB4EF4)), 14u, gabi::call<u32>(0x0226DBCC, arg), 0u);
    gabi::call<Thread0254A3E0*>(0x0211CF98, gabi::at<Manager0254A3E0>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
}

VERIFY(0x0254A3E0, dispatch_0254A3E0);

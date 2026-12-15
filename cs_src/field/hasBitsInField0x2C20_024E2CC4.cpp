#include "paintsplash.h"

struct LockedMark024E2CC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E2CC4, mField0x14, 0x14);

static u32 lockGlobal024E2CC4()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E2CC4()
{
    gabi::at<LockedMark024E2CC4>(lockGlobal024E2CC4())->mField0x14 = 1;
}

struct StackObj024E2CC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E2CC4 {
    u8 _pad0x2C20[0x2C20];
    be<u32> mField0x2C20;
};

PAINTSPLASH_OFFSET(Obj024E2CC4, mField0x2C20, 0x2C20);

static constexpr u32 kLocalOffset024E2CC4 = 8;
static u32 hasBitsInField0x2C20_024E2CC4(u32 self, u32 arg, u32 mask)
{
    PAINTSPLASH_FUNC(0x024E2CC4, u32, self, arg, mask);
    gabi::FrameLocal<StackObj024E2CC4> local(kLocalOffset024E2CC4);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E2CC4();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    markGlobalDirty024E2CC4();
    u32 masked = gabi::at<Obj024E2CC4>(obj)->mField0x2C20 & mask;
    return masked != 0 ? 1u : 0u;
}

VERIFY(0x024E2CC4, hasBitsInField0x2C20_024E2CC4);

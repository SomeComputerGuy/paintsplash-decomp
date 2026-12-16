#include "paintsplash.h"

struct LockedMark024E408C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E408C, mField0x14, 0x14);

static u32 lockGlobal024E408C()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E408C()
{
    gabi::at<LockedMark024E408C>(lockGlobal024E408C())->mField0x14 = 1;
}

struct StackObj024E408C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E408C {
    u8 _pad0x90[0x90];
    be<f32> mField0x90;
};

PAINTSPLASH_OFFSET(Obj024E408C, mField0x90, 0x90);

static constexpr u32 kLocalOffset024E408C = 8;
static void setFloatField0x90_024E408C(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024E408C, void, self, arg, value);
    gabi::FrameLocal<StackObj024E408C> local(kLocalOffset024E408C);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E408C();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024E408C>(obj)->mField0x90 = value;
    markGlobalDirty024E408C();
}

VERIFY(0x024E408C, setFloatField0x90_024E408C);

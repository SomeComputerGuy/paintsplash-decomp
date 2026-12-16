#include "paintsplash.h"

struct LockedMark024E4218 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E4218, mField0x14, 0x14);

static u32 lockGlobal024E4218()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E4218()
{
    gabi::at<LockedMark024E4218>(lockGlobal024E4218())->mField0x14 = 1;
}

struct StackObj024E4218 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E4218 {
    u8 _pad0x90[0x90];
    be<f32> mField0x90;
};

PAINTSPLASH_OFFSET(Obj024E4218, mField0x90, 0x90);

static constexpr u32 kLocalOffset024E4218 = 8;
static f32 getFloatField0x90_024E4218(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E4218, f32, self, arg);
    gabi::FrameLocal<StackObj024E4218> local(kLocalOffset024E4218);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E4218();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    f32 value = gabi::at<Obj024E4218>(obj)->mField0x90;
    markGlobalDirty024E4218();
    return value;
}

VERIFY(0x024E4218, getFloatField0x90_024E4218);

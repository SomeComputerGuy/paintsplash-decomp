#include "paintsplash.h"

struct LockedMark024EBC0C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024EBC0C, mField0x14, 0x14);

static u32 lockGlobal024EBC0C()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024EBC0C()
{
    gabi::at<LockedMark024EBC0C>(lockGlobal024EBC0C())->mField0x14 = 1;
}

struct StackObj024EBC0C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024EBC0C {
    u8 _pad0x3095[0x3095];
    be<u8> mField0x3095;
};

PAINTSPLASH_OFFSET(Obj024EBC0C, mField0x3095, 0x3095);

static constexpr u32 kLocalOffset024EBC0C = 8;
static void toggleFieldAndCall024EBC0C(Obj024EBC0C* found, u32 obj)
{
    f32 scale = gabi::load<f32>(0x10061084);
    found->mField0x3095 = 1;
    gabi::call<void>(0x021C46B0, obj + 0x210, scale);
    found->mField0x3095 = 0;
}

static void toggleField0x3095_024EBC0C(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024EBC0C, void, self, arg);
    gabi::FrameLocal<StackObj024EBC0C> local(kLocalOffset024EBC0C);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024EBC0C();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    toggleFieldAndCall024EBC0C(gabi::at<Obj024EBC0C>(obj), obj);
    markGlobalDirty024EBC0C();
}

VERIFY(0x024EBC0C, toggleField0x3095_024EBC0C);

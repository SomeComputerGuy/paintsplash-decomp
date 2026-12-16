#include "paintsplash.h"

struct LockedMark024E76D8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E76D8, mField0x14, 0x14);

static u32 lockGlobal024E76D8()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E76D8()
{
    gabi::at<LockedMark024E76D8>(lockGlobal024E76D8())->mField0x14 = 1;
}

struct StackObj024E76D8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E76D8 {
    u8 _pad0x130[0x130];
    be<f32> mField0x130;
};

PAINTSPLASH_OFFSET(Obj024E76D8, mField0x130, 0x130);

static constexpr u32 kLocalOffset024E76D8 = 8;
static void setFloatField0x130_024E76D8(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024E76D8, void, self, arg, value);
    gabi::FrameLocal<StackObj024E76D8> local(kLocalOffset024E76D8);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E76D8();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024E76D8>(obj)->mField0x130 = value;
    markGlobalDirty024E76D8();
}

VERIFY(0x024E76D8, setFloatField0x130_024E76D8);

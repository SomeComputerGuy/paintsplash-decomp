#include "paintsplash.h"

struct LockedMark024E6224 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E6224, mField0x14, 0x14);

static u32 lockGlobal024E6224()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E6224()
{
    gabi::at<LockedMark024E6224>(lockGlobal024E6224())->mField0x14 = 1;
}

struct StackObj024E6224 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E6224 {
    u8 _pad0x30D4[0x30D4];
    be<f32> mField0x30D4;
};

PAINTSPLASH_OFFSET(Obj024E6224, mField0x30D4, 0x30D4);

static constexpr u32 kLocalOffset024E6224 = 8;
static void setFloatField0x30D4_024E6224(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024E6224, void, self, arg, value);
    gabi::FrameLocal<StackObj024E6224> local(kLocalOffset024E6224);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E6224();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024E6224>(obj)->mField0x30D4 = value;
    markGlobalDirty024E6224();
}

VERIFY(0x024E6224, setFloatField0x30D4_024E6224);

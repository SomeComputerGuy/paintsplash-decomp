#include "paintsplash.h"

struct LockedMark024E60FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E60FC, mField0x14, 0x14);

static u32 lockGlobal024E60FC()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E60FC()
{
    gabi::at<LockedMark024E60FC>(lockGlobal024E60FC())->mField0x14 = 1;
}

struct StackObj024E60FC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E60FC {
    u8 _pad0x30D0[0x30D0];
    be<f32> mField0x30D0;
};

PAINTSPLASH_OFFSET(Obj024E60FC, mField0x30D0, 0x30D0);

static constexpr u32 kLocalOffset024E60FC = 8;
static void setFloatField0x30D0_024E60FC(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024E60FC, void, self, arg, value);
    gabi::FrameLocal<StackObj024E60FC> local(kLocalOffset024E60FC);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E60FC();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024E60FC>(obj)->mField0x30D0 = value;
    markGlobalDirty024E60FC();
}

VERIFY(0x024E60FC, setFloatField0x30D0_024E60FC);

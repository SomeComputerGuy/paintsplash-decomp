#include "paintsplash.h"

struct LockedMark024EC828 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024EC828, mField0x14, 0x14);

static u32 lockGlobal024EC828()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024EC828()
{
    gabi::at<LockedMark024EC828>(lockGlobal024EC828())->mField0x14 = 1;
}

struct StackObj024EC828 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024EC828 {
    u8 _pad0x30BC[0x30BC];
    be<f32> mField0x30BC;
};

PAINTSPLASH_OFFSET(Obj024EC828, mField0x30BC, 0x30BC);

static constexpr u32 kLocalOffset024EC828 = 8;
static void setFloatField0x30BC_024EC828(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024EC828, void, self, arg, value);
    gabi::FrameLocal<StackObj024EC828> local(kLocalOffset024EC828);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024EC828();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024EC828>(obj)->mField0x30BC = value;
    markGlobalDirty024EC828();
}

VERIFY(0x024EC828, setFloatField0x30BC_024EC828);

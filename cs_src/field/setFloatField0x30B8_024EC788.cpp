#include "paintsplash.h"

struct LockedMark024EC788 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024EC788, mField0x14, 0x14);

static u32 lockGlobal024EC788()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024EC788()
{
    gabi::at<LockedMark024EC788>(lockGlobal024EC788())->mField0x14 = 1;
}

struct StackObj024EC788 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024EC788 {
    u8 _pad0x30B8[0x30B8];
    be<f32> mField0x30B8;
};

PAINTSPLASH_OFFSET(Obj024EC788, mField0x30B8, 0x30B8);

static constexpr u32 kLocalOffset024EC788 = 8;
static void setFloatField0x30B8_024EC788(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024EC788, void, self, arg, value);
    gabi::FrameLocal<StackObj024EC788> local(kLocalOffset024EC788);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024EC788();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024EC788>(obj)->mField0x30B8 = value;
    markGlobalDirty024EC788();
}

VERIFY(0x024EC788, setFloatField0x30B8_024EC788);

#include "paintsplash.h"

struct LockedMark024E3F54 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E3F54, mField0x14, 0x14);

static u32 lockGlobal024E3F54()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E3F54()
{
    gabi::at<LockedMark024E3F54>(lockGlobal024E3F54())->mField0x14 = 1;
}

struct StackObj024E3F54 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E3F54 {
    u8 _pad0x3098[0x3098];
    be<f32> mField0x3098;
};

PAINTSPLASH_OFFSET(Obj024E3F54, mField0x3098, 0x3098);

static constexpr u32 kLocalOffset024E3F54 = 8;
static void setFloatField0x3098_024E3F54(u32 self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x024E3F54, void, self, arg, value);
    gabi::FrameLocal<StackObj024E3F54> local(kLocalOffset024E3F54);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E3F54();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::at<Obj024E3F54>(obj)->mField0x3098 = value;
    markGlobalDirty024E3F54();
}

VERIFY(0x024E3F54, setFloatField0x3098_024E3F54);

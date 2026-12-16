#include "paintsplash.h"

struct LockedMark024E1780 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024E1780, mField0x14, 0x14);

static u32 lockGlobal024E1780()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024E1780()
{
    gabi::at<LockedMark024E1780>(lockGlobal024E1780())->mField0x14 = 1;
}

struct StackObj024E1780 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Obj024E1780 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Obj024E1780, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Obj024E1780, mField0x1FC, 0x1FC);

static constexpr u32 kLocalOffset024E1780 = 8;
static void setFlags024E1780(Obj024E1780* found)
{
    u32 flags = found->mField0x1FC;
    u32 field = found->mField0x1F8;
    found->mField0x1F8 = field & 0xFFFFFFFFu;
    found->mField0x1FC = (flags | 2u) & 0xFFFFFFFAu;
}

static void setFlagsField0x1FC_024E1780(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024E1780, void, self, arg);
    gabi::FrameLocal<StackObj024E1780> local(kLocalOffset024E1780);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024E1780();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    setFlags024E1780(gabi::at<Obj024E1780>(obj));
    markGlobalDirty024E1780();
}

VERIFY(0x024E1780, setFlagsField0x1FC_024E1780);

#include "paintsplash.h"

struct LockedMark024EC028 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedMark024EC028, mField0x14, 0x14);

static u32 lockGlobal024EC028()
{
    return gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
}

static void markGlobalDirty024EC028()
{
    gabi::at<LockedMark024EC028>(lockGlobal024EC028())->mField0x14 = 1;
}

struct StackObj024EC028 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static constexpr u32 kLocalOffset024EC028 = 8;
static void call021C5AF8_024EC028(u32 self, u32 arg, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x024EC028, void, self, arg, third, fourth);
    gabi::FrameLocal<StackObj024EC028> local(kLocalOffset024EC028);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 resolved = gabi::call<u32>(0x021348B0, dispatched);
    u32 locked = lockGlobal024EC028();
    gabi::call<void>(0x021AE9C0, resolved, local.get(), arg, locked);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    u32 first = gabi::call<u32>(0x0211E564, third);
    u32 second = gabi::call<u32>(0x0211E564, fourth);
    gabi::call<void>(0x021C5AF8, obj + 0x210, first, second);
    markGlobalDirty024EC028();
}

VERIFY(0x024EC028, call021C5AF8_024EC028);

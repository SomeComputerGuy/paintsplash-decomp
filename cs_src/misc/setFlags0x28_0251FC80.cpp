#include "paintsplash.h"
#include "g_globals.h"

struct Quad0251FC80 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _padTail0x10[0x8];
};

struct Flags0251FC80 {
    u8 _pad[0x28];
    be<u32> mFlags;
};

struct Global0251FC80 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Quad0251FC80, mField0x00, 0x0);
PAINTSPLASH_OFFSET(Quad0251FC80, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Flags0251FC80, mFlags, 0x28);
PAINTSPLASH_OFFSET(Global0251FC80, mField0x14, 0x14);

static constexpr u32 kLocalOffset0251FC80 = 8u;

static u32 setFlags0x28_0251FC80(Quad0251FC80* input, u32 flags)
{
    PAINTSPLASH_FUNC(0x0251FC80, u32, input, flags);
    gabi::FrameLocal<Quad0251FC80> local(kLocalOffset0251FC80);
    local->mField0x00 = input->mField0x00; local->mField0x04 = input->mField0x04; local->mField0x08 = input->mField0x08; local->mField0x0C = input->mField0x0C;
    u32 object = gabi::call<u32>(0x0226DBCC, local.get());
    object = gabi::call<u32>(0x0225B5D8, object);
gabi::at<Flags0251FC80>(object)->mFlags |= flags; u32 global = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());

    gabi::at<Global0251FC80>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x0251FC80, setFlags0x28_0251FC80);

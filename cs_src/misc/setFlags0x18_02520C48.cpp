#include "paintsplash.h"
#include "g_globals.h"

struct Quad02520C48 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _padTail0x10[0x8];
};

struct Flags02520C48 {
    u8 _pad[0x18];
    be<u32> mFlags;
};

struct Global02520C48 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Quad02520C48, mField0x00, 0x0);
PAINTSPLASH_OFFSET(Quad02520C48, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Flags02520C48, mFlags, 0x18);
PAINTSPLASH_OFFSET(Global02520C48, mField0x14, 0x14);

static constexpr u32 kLocalOffset02520C48 = 8u;

static u32 setFlags0x18_02520C48(Quad02520C48* input, u32 flags)
{
    PAINTSPLASH_FUNC(0x02520C48, u32, input, flags);
    gabi::FrameLocal<Quad02520C48> local(kLocalOffset02520C48);
    local->mField0x00 = input->mField0x00; local->mField0x04 = input->mField0x04; local->mField0x08 = input->mField0x08; local->mField0x0C = input->mField0x0C;
    u32 object = gabi::call<u32>(0x0226DBCC, local.get());
    object = gabi::call<u32>(0x0225B5D8, object);
gabi::at<Flags02520C48>(object)->mFlags |= flags; u32 global = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());

    gabi::at<Global02520C48>(global)->mField0x14 = 1;
    return global;
}

VERIFY(0x02520C48, setFlags0x18_02520C48);

#include "paintsplash.h"

struct Manager025450CC {
    u8 _opaque;
};

struct Thread025450CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Thread025450CC, mField0x14, 0x14);

struct Target025450CC {
    u8 _opaque;
};

static constexpr u32 kManagerSlot = 0x100B5F3C;
static constexpr u32 kBaseSlot = 0x100B5EE8;

static void dispatch_025450CC()
{
    PAINTSPLASH_FUNC(0x025450CC, void);
    u32 result = gabi::call<u32>(0x023FF3D4, gabi::at<Target025450CC>(gabi::load<u32>(kBaseSlot) + 0x140u));
    gabi::call<Thread025450CC*>(0x0211CF98, gabi::at<Manager025450CC>(gabi::load<u32>(kManagerSlot)))->mField0x14 = result ^ 1u;
}

VERIFY(0x025450CC, dispatch_025450CC);

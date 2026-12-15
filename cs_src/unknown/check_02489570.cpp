#include "paintsplash.h"

struct Manager02489570 {
    u8 _opaque;
};

struct Thread02489570 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Thread02489570, mField0x14, 0x14);

static constexpr u32 kManagerSlot = 0x100B5F3C;

static u32 check_02489570()
{
    PAINTSPLASH_FUNC(0x02489570, u32);
    u32 value = gabi::call<u32>(0x02136E80), mixed = (0u - value) & ~value;
    gabi::call<Thread02489570*>(0x0211CF98, gabi::at<Manager02489570>(gabi::load<u32>(kManagerSlot)))->mField0x14 = 1;
    return ((mixed << 1) | (mixed >> 31)) & 1u;
}

VERIFY(0x02489570, check_02489570);

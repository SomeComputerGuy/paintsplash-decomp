#include "paintsplash.h"

struct Singleton02494324 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton02494324, mField0x14, 0x14);

static u32 registerObject02494324(u32 argument0, u32 argument1, u32 argument2, u32 argument3)
{
    PAINTSPLASH_FUNC(0x02494324, u32, argument0, argument1, argument2, argument3);
    u32 holder = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u);
    u32 result = gabi::call<u32>(0x0211F988, gabi::load<u32>(holder + 0x24u), argument0, argument1, argument2, argument3, 0u);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Singleton02494324>(singleton)->mField0x14 = 1u;
    return result;
}

VERIFY(0x02494324, registerObject02494324);

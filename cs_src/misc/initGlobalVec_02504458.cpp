#include "paintsplash.h"

static u32 computeGlobalVecPtr_02504458()
{
    u32 root = gabi::load<u32>(0x100B5EEC);
    u32 node = gabi::load<u32>(root + 0x188);
    u32 inner = gabi::load<u32>(node + 4);
    u32 holder = gabi::load<u32>(inner + 0x1BC);
    u32 table = gabi::load<u32>(holder);
    u32 shifted = (gabi::load<u32>(table + 0x19C) << 2) & 0xFFFFFFFCu;
    u32 base = gabi::load<u32>(table + 0x180);
    return gabi::load<u32>(shifted + base) + 0x388;
}

static void initGlobalVec_02504458(f32 valueX, f32 valueY, f32 valueZ)
{
    PAINTSPLASH_FUNC(0x02504458, void, valueX, valueY, valueZ);
    gabi::call<void>(0x0223C580, computeGlobalVecPtr_02504458(), valueX, valueY, valueZ);
}

VERIFY(0x02504458, initGlobalVec_02504458);

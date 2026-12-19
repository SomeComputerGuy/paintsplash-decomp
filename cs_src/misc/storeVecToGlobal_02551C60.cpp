#include "paintsplash.h"
#include "g_globals.h"

struct VecHolder_02551C60 {
    u8 _pad0x104[0x104];
    be<f32> x;
    be<f32> y;
    be<f32> z;
};

PAINTSPLASH_OFFSET(VecHolder_02551C60, x, 0x104);
PAINTSPLASH_OFFSET(VecHolder_02551C60, y, 0x108);
PAINTSPLASH_OFFSET(VecHolder_02551C60, z, 0x10C);

static void storeVecToGlobal_02551C60(f32 valueX, f32 valueY, f32 valueZ)
{
    PAINTSPLASH_FUNC(0x02551C60, void, valueX, valueY, valueZ);
    u32 root = g_100B5EEC.get();
    u32 node = gabi::load<u32>(root + 0x188);
    u32 inner = gabi::load<u32>(node + 8);
    u32 next = gabi::load<u32>(inner + 0x5C);
    u32 holderAddr = gabi::load<u32>(next);
    if (holderAddr == 0) {
        return;
    }
    VecHolder_02551C60* holder = gabi::at<VecHolder_02551C60>(holderAddr);
    holder->x = valueX, holder->y = valueY, holder->z = valueZ;
}

VERIFY(0x02551C60, storeVecToGlobal_02551C60);

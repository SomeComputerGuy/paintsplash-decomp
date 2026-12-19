#include "paintsplash.h"
#include "g_globals.h"

struct FloatHolder0225C4FC {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
};

struct Middle0225C4FC {
    u8 _pad0x164[0x164];
    gptr<FloatHolder0225C4FC> mField0x164;
};

struct Outer0225C4FC {
    u8 _pad0x8[0x8];
    gptr<Middle0225C4FC> mField0x8;
};

PAINTSPLASH_OFFSET(FloatHolder0225C4FC, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Middle0225C4FC, mField0x164, 0x164);
PAINTSPLASH_OFFSET(Outer0225C4FC, mField0x8, 0x8);

static f32 getNegatedFloat_0225C4FC(u32 argument)
{
    PAINTSPLASH_FUNC(0x0225C4FC, f32, argument);
    Outer0225C4FC* outer = gabi::call<Outer0225C4FC*>(0x0225A598, argument);
    if (!outer) return g_1002A628.get();
    Middle0225C4FC* middle = gabi::call<Middle0225C4FC*>(0x02379F54, outer->mField0x8.get());
    return -middle->mField0x164.get()->mField0x48.get();
}

VERIFY(0x0225C4FC, getNegatedFloat_0225C4FC);

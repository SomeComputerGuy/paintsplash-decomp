#include "paintsplash.h"

struct Object02366C74 {
    u8 _pad0x48[0x48];
    be<f32> mField0x48;
    u8 _pad0x154[0x108];
    be<f32> mField0x154;
    be<f32> mField0x158;
    be<f32> mField0x15C;
    be<f32> mField0x160;
    be<f32> mField0x164;
};

PAINTSPLASH_OFFSET(Object02366C74, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Object02366C74, mField0x154, 0x154);
PAINTSPLASH_OFFSET(Object02366C74, mField0x158, 0x158);
PAINTSPLASH_OFFSET(Object02366C74, mField0x15C, 0x15C);
PAINTSPLASH_OFFSET(Object02366C74, mField0x160, 0x160);
PAINTSPLASH_OFFSET(Object02366C74, mField0x164, 0x164);

static void copyFloatFieldsAndGlobal_02366C74(Object02366C74* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x02366C74, void, self, floatValue);
    gabi::store<f32>(gabi::ea(self) + 0x15Cu, self->mField0x164);
    gabi::store<f32>(gabi::ea(self) + 0x154u, gabi::load<f32>(0x10039D2Cu));
    gabi::store<f32>(gabi::ea(self) + 0x158u, floatValue);
    gabi::store<f32>(gabi::ea(self) + 0x160u, self->mField0x48);
}

VERIFY(0x02366C74, copyFloatFieldsAndGlobal_02366C74);

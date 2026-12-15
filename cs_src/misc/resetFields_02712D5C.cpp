#include "paintsplash.h"

struct Obj02712D5C {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    u8 _pad0x50[0x90];
    be<u32> mField0xE0;
    be<u32> mField0xE4;
    u8 _pad0xE8[0xD0];
    be<u32> mField0x1B8;
};

PAINTSPLASH_OFFSET(Obj02712D5C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Obj02712D5C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj02712D5C, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(Obj02712D5C, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Obj02712D5C, mField0x1B8, 0x1B8);

static void resetFields_02712D5C(Obj02712D5C* self)
{
    PAINTSPLASH_FUNC(0x02712D5C, void, self);
    gabi::call<void>(0x0272E7A0, self);
    u32 zero;
    zero = 0;
    Obj02712D5C* target;
    target = self;
    target->mField0x1B8 = target->mField0xE4 = target->mField0x48 = target->mField0xE0 = target->mField0x4C = zero;
}

VERIFY(0x02712D5C, resetFields_02712D5C);

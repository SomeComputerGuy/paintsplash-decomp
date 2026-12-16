#include "paintsplash.h"

struct Object025CBA18 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object025CBA18, mField0x4, 4);
PAINTSPLASH_OFFSET(Object025CBA18, mField0x8, 8);

static void setFieldAndCallLinked_025CBA18(Object025CBA18* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025CBA18, void, self, flag);
    if (self == nullptr) return;
    u32 linked = self->mField0x4.get(); self->mField0x8 = 0x100880F0u;
    gabi::call<void>(0x0241406C, linked);
    if ((flag & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x025CBA18, setFieldAndCallLinked_025CBA18);

#include "paintsplash.h"

struct Obj020FDF08 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(Obj020FDF08, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj020FDF08, mField0x18, 0x18);

static void updateFields_020FDF08(Obj020FDF08* self, u32 argument, u32 value)
{
    PAINTSPLASH_FUNC(0x020FDF08, void, self, argument, value);
    gabi::call<void>(0x020FDE58, self, argument);
    u32 flags;
    flags = self->mField0x10 | 0x20000000u;
    Obj020FDF08* target;
    target = self;
    target->mField0x18 = (u8)value;
    Obj020FDF08* other;
    other = target;
    other->mField0x10 = flags;
}

VERIFY(0x020FDF08, updateFields_020FDF08);

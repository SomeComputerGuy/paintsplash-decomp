#include "paintsplash.h"

struct Obj020FDFB0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj020FDFB0, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj020FDFB0, mField0x18, 0x18);

static void updateFields_020FDFB0(Obj020FDFB0* self, u32 argument, u32 value)
{
    PAINTSPLASH_FUNC(0x020FDFB0, void, self, argument, value);
    gabi::call<void>(0x020FDE58, self, argument);
    u32 flags;
    flags = self->mField0x10 | 0x20000000u;
    Obj020FDFB0* target;
    target = self;
    target->mField0x10 = flags;
    Obj020FDFB0* other;
    other = target;
    other->mField0x18 = (u32)value;
}

VERIFY(0x020FDFB0, updateFields_020FDFB0);

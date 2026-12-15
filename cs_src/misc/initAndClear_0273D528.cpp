#include "paintsplash.h"

struct Obj0273D528 {
    u8 _pad0x0[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
};
PAINTSPLASH_OFFSET(Obj0273D528, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Obj0273D528, mField0x4C, 0x4C);
PAINTSPLASH_SIZE(Obj0273D528, 0x50);

static u32 initAndClear_0273D528(Obj0273D528* self)
{
    PAINTSPLASH_FUNC(0x0273D528, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x4C = 0, self->mField0x48 = 0;
    return result;
}

VERIFY(0x0273D528, initAndClear_0273D528);

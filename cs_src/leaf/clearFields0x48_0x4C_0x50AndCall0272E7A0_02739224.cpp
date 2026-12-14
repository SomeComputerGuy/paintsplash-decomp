#include "paintsplash.h"

struct Obj02739224 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Obj02739224, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Obj02739224, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj02739224, mField0x50, 0x50);

static u32 clearFields0x48_0x4C_0x50AndCall0272E7A0_02739224(Obj02739224* self)
{
    PAINTSPLASH_FUNC(0x02739224, u32, self);
    self->mField0x4C = 0; self->mField0x48 = 0; self->mField0x50 = 0;
    return gabi::call<u32>(0x0272E7A0, self);
}

VERIFY(0x02739224, clearFields0x48_0x4C_0x50AndCall0272E7A0_02739224);

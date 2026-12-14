#include "paintsplash.h"

struct Obj02247378 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02247378, mField0x10, 0x10);

static bool isField0x10Bit0Set_02247378(Obj02247378* self)
{
    PAINTSPLASH_FUNC(0x02247378, bool, self);
    return (self->mField0x10 & 1u) != 0;
}

VERIFY(0x02247378, isField0x10Bit0Set_02247378);

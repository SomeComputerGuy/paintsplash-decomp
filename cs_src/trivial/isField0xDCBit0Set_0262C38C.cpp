#include "paintsplash.h"

struct Obj0262C38C {
    u8 _pad0xDC[0xDC];
    be<u32> mField0xDC;
};

PAINTSPLASH_OFFSET(Obj0262C38C, mField0xDC, 0xDC);

static bool isField0xDCBit0Set_0262C38C(Obj0262C38C* self)
{
    PAINTSPLASH_FUNC(0x0262C38C, bool, self);
    return (self->mField0xDC & 1u) != 0;
}

VERIFY(0x0262C38C, isField0xDCBit0Set_0262C38C);

#include "paintsplash.h"

struct Obj02246CF8 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Obj02246CF8, mField0x8, 0x8);

static void orField0x8WithValue_02246CF8(Obj02246CF8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02246CF8, void, self, value);
    self->mField0x8 |= value;
}

VERIFY(0x02246CF8, orField0x8WithValue_02246CF8);

#include "paintsplash.h"

struct Obj02247530 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02247530, mField0x10, 0x10);

static void orField0x10WithValue_02247530(Obj02247530* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02247530, void, self, value);
    self->mField0x10 |= value;
}

VERIFY(0x02247530, orField0x10WithValue_02247530);

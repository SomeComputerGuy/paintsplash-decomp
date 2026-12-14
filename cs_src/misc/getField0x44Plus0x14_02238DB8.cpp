#include "paintsplash.h"

struct Obj02238DB8 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj02238DB8, mField0x44, 0x44);

static u32 getField0x44Plus0x14_02238DB8(Obj02238DB8* self)
{
    PAINTSPLASH_FUNC(0x02238DB8, u32, self);
    return self->mField0x44 + 0x14;
}

VERIFY(0x02238DB8, getField0x44Plus0x14_02238DB8);

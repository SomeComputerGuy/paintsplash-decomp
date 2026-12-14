#include "paintsplash.h"

struct Target02242BBC {
    u8 _pad0xB2[0xB2];
    be<u8> mField0xB2;
};

struct Obj02242BBC {
    u8 _pad0x4[0x4];
    gptr<Target02242BBC> mField0x4;
};

PAINTSPLASH_OFFSET(Target02242BBC, mField0xB2, 0xB2);
PAINTSPLASH_OFFSET(Obj02242BBC, mField0x4, 0x4);

static void setByte0xB2OnField0x4Target_02242BBC(Obj02242BBC* self)
{
    PAINTSPLASH_FUNC(0x02242BBC, void, self);
    self->mField0x4->mField0xB2 = 1;
}

VERIFY(0x02242BBC, setByte0xB2OnField0x4Target_02242BBC);

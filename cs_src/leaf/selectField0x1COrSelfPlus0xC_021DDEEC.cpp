#include "paintsplash.h"

struct Owner021DDEEC {
    u8 _pad0x1C[0x1C];
    gptr<Owner021DDEEC> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Owner021DDEEC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Owner021DDEEC, mField0x24, 0x24);
PAINTSPLASH_SIZE(Owner021DDEEC, 0x28);

static Owner021DDEEC* selectField0x1COrSelfPlus0xC_021DDEEC(Owner021DDEEC* self)
{
    PAINTSPLASH_FUNC(0x021DDEEC, Owner021DDEEC*, self);
    return self->mField0x24 < 0x10u ? reinterpret_cast<Owner021DDEEC*>(reinterpret_cast<u8*>(self) + 0xC) : self->mField0x1C.get();
}

VERIFY(0x021DDEEC, selectField0x1COrSelfPlus0xC_021DDEEC);

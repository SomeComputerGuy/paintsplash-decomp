#include "paintsplash.h"

struct Owner021E8620 {
    u8 _pad0x1C[0x1C];
    gptr<Owner021E8620> mField0x1C;
    u8 _pad0x20[4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Owner021E8620, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Owner021E8620, mField0x24, 0x24);
PAINTSPLASH_SIZE(Owner021E8620, 0x28);

static Owner021E8620* selectField0x1COrSelfPlus0xC_021E8620(Owner021E8620* self)
{
    PAINTSPLASH_FUNC(0x021E8620, Owner021E8620*, self);
    return self->mField0x24 < 0x10u ? reinterpret_cast<Owner021E8620*>(reinterpret_cast<u8*>(self) + 0xC) : self->mField0x1C.get();
}

VERIFY(0x021E8620, selectField0x1COrSelfPlus0xC_021E8620);

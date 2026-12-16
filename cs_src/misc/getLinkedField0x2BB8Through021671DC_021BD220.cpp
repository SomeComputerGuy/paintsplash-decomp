#include "paintsplash.h"

struct Owner021BD220 {
    u8 _pad0x2BB8[0x2BB8];
    be<u32> mField0x2BB8;
    be<u32> mField0x2BBC;
};

PAINTSPLASH_OFFSET(Owner021BD220, mField0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Owner021BD220, mField0x2BBC, 0x2BBC);

static u32 getLinkedField0x2BB8Through021671DC_021BD220(Owner021BD220* self)
{
    PAINTSPLASH_FUNC(0x021BD220, u32, self);
    if ((self->mField0x2BB8 | self->mField0x2BBC) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u) == 0) return 0u;
    u32 linked = gabi::call<u32>(0x021671DC, gabi::call<u32>(0x02134BE0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x2BB8u)));
    return linked;
}

VERIFY(0x021BD220, getLinkedField0x2BB8Through021671DC_021BD220);

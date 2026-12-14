#include "paintsplash.h"

struct Object0237DBD0 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x34[0xC];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object0237DBD0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0237DBD0, mField0x40, 0x40);

static u32 lookupTableEntryAndCall_0237DBD0(Object0237DBD0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBD0, u32, self, index);
    return gabi::call<u32>(0x026A3DD0, static_cast<u32>(self->mField0x30), gabi::load<u32>(static_cast<u32>(self->mField0x40) + (index << 2)));
}

VERIFY(0x0237DBD0, lookupTableEntryAndCall_0237DBD0);

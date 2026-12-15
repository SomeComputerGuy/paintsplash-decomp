#include "paintsplash.h"

struct Object021C72C8 {
    u8 _pad0xE8[0xE8];
    be<u32> mField0xE8;
};

PAINTSPLASH_OFFSET(Object021C72C8, mField0xE8, 0xE8);

static void callOnFieldAndSelf_021C72C8(Object021C72C8* self)
{
    PAINTSPLASH_FUNC(0x021C72C8, void, self);
    u32 field = self->mField0xE8.get();
    if (field == gabi::ea(self)) return;
    if ((s32)field != 0) gabi::call<void>(0x021C724Cu, field);
    gabi::call<void>(0x021C724Cu, self);
}

VERIFY(0x021C72C8, callOnFieldAndSelf_021C72C8);

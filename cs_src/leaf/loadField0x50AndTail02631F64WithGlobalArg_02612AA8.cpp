#include "paintsplash.h"

struct Object02612AA8 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Object02612AA8, mField0x50, 0x50);

static u32 loadField0x50AndTail02631F64WithGlobalArg_02612AA8(Object02612AA8* self)
{
    PAINTSPLASH_FUNC(0x02612AA8, u32, self);
    u32 field = self->mField0x50;
    return gabi::call<u32>(0x02631F64, field, 0x1008FB54u, 1u, 0u, 0u);
}

VERIFY(0x02612AA8, loadField0x50AndTail02631F64WithGlobalArg_02612AA8);

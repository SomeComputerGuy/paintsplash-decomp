#include "paintsplash.h"

struct Object02612E6C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Object02612E6C, mField0x50, 0x50);

static u32 loadField0x50AndTail02631F64WithGlobalArg_02612E6C(Object02612E6C* self)
{
    PAINTSPLASH_FUNC(0x02612E6C, u32, self);
    u32 field = self->mField0x50;
    return gabi::call<u32>(0x02631F64, field, 0x1008FC38u, 1u, 0u, 0u);
}

VERIFY(0x02612E6C, loadField0x50AndTail02631F64WithGlobalArg_02612E6C);

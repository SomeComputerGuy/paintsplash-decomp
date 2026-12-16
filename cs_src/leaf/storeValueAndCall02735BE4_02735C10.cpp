#include "paintsplash.h"

struct Object02735C10 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02735C10, mField0x20, 0x20);

static u32 storeValueAndCall02735BE4_02735C10(Object02735C10* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02735C10, u32, self, value);
    self->mField0x20 = value;
    return gabi::call<u32>(0x02735BE4, self);
}

VERIFY(0x02735C10, storeValueAndCall02735BE4_02735C10);

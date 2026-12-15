#include "paintsplash.h"

struct Object02335C1C {
    u8 _opaque;
};

static u32 callWithArgThenSelf_02335C1C(Object02335C1C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02335C1C, u32, self, value);
    gabi::call<void>(0x0232E16C, value, 0u);
    return gabi::call<u32>(0x02254928, self);
}

VERIFY(0x02335C1C, callWithArgThenSelf_02335C1C);

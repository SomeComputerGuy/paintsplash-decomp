#include "paintsplash.h"

struct Object026619FC {
    u8 _pad0x158[0x158];
    be<u32> mField0x158;
};

PAINTSPLASH_OFFSET(Object026619FC, mField0x158, 0x158);

static void call021C7EB8WithNestedObject_026619FC(Object026619FC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026619FC, void, self, value);
    gabi::call<void>(0x021C7EB8, (u32)self->mField0x158, 0x10095100u, value);
}

VERIFY(0x026619FC, call021C7EB8WithNestedObject_026619FC);

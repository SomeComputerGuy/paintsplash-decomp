#include "paintsplash.h"

struct Self02230094 {
    u8 _opaque;
};

static void dispatchWithArgWhenNonZero_02230094(Self02230094* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02230094, void, self, arg);
    if (arg != 0) {
        gabi::call<void>(0x0222C98C, arg);
        gabi::call<void>(0x0222FFE8, self, arg);
    }
}

VERIFY(0x02230094, dispatchWithArgWhenNonZero_02230094);

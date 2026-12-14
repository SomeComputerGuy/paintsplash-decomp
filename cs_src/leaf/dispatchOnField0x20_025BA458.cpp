#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025BA458);

struct ArgObject025BA458 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(ArgObject025BA458, mField0x20, 0x20);

static void dispatchOnField0x20_025BA458(Object025BA458* self, ArgObject025BA458* arg)
{
    PAINTSPLASH_FUNC(0x025BA458, void, self, arg);
    u32 value = arg->mField0x20;
    if (value == 0u) {
        gabi::call<void>(0x025B9BF8, self);
        return;
    }
    gabi::call<void>(0x025BA190, self, value);
}

VERIFY(0x025BA458, dispatchOnField0x20_025BA458);

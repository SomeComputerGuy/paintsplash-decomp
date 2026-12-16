#include "paintsplash.h"

struct Object023129B0 {
    u8 _opaque;
};

static void updateState_023129B0(Object023129B0* self)
{
    PAINTSPLASH_FUNC(0x023129B0, void, self);
    u32 state = 2; u32 result = gabi::call<u32>(0x02306A78, self);
    if (gabi::call<s32>(0x02301ED0, result, 6u, 0u) != 0) {
        state = 1;
    }
    gabi::call<void>(0x023129A8, self, state);
}

VERIFY(0x023129B0, updateState_023129B0);

#include "paintsplash.h"

struct Value020E7A2C {
    u8 _opaque;
};

static void callSecond020E7A2C(Value020E7A2C* self, Value020E7A2C* second, s32 mode)
{
    PAINTSPLASH_FUNC(0x020E7A2C, void, self, second, mode);
    u32 result = gabi::call<u32>(0x020E7654, self, second, 0u);
    if (mode == 2) {
        if (result != 0u) {
            u32 fn = gabi::load<u32>(gabi::load<u32>(result) + 0x24u);
            gabi::call_ptr<void>(fn, result);
        }
        gabi::call<void>(0x020E7654, self, second, 1u);
        return;
    }
    if (result == 0u && mode == 1) {
        gabi::call<void>(0x020E7654, self, second, 1u);
    }
}

VERIFY(0x020E7A2C, callSecond020E7A2C);

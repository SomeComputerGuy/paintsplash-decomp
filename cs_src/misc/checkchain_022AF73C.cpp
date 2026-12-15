#include "paintsplash.h"

struct Target022AF73C {
    u8 _opaque;
};

static u32 checkChain_022AF73C(Target022AF73C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AF73C, u32, self, value);
    if (gabi::call<u32>(0x022AEC40, self) == 0) {
        return 0;
    }
    if (gabi::call<u32>(0x022AED40, self, value) == 0) {
        return 0;
    }
    return gabi::call<u32>(0x022AD8F8, self);
}

VERIFY(0x022AF73C, checkChain_022AF73C);

#include "paintsplash.h"

struct Self025AAD18 {
    u8 _pad0xD0[0xD0];
    be<u8> mFlag0xD0;
};

PAINTSPLASH_OFFSET(Self025AAD18, mFlag0xD0, 0xD0);

static f32 resolveFirstPresent_025AAD18(Self025AAD18* self)
{
    PAINTSPLASH_FUNC(0x025AAD18, f32, self);
    u32 selfAddr = gabi::ea(self);
    if (self->mFlag0xD0 != 0) {
        return gabi::call<f32>(0x025A2D5C, self);
    }
    u32 first = gabi::call<u32>(0x02414A40, selfAddr + 0x20);
    u32 second = gabi::call<u32>(0x02414A40, selfAddr + 0x28);
    if (first != 0) {
        return gabi::call<f32>(0x025DAF10, first);
    }
    if (second == 0) {
        return gabi::load<f32>(0x10087890u);
    }
    return gabi::call<f32>(0x025DAF10, second);
}

VERIFY(0x025AAD18, resolveFirstPresent_025AAD18);

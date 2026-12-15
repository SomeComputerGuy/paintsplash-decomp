#include "paintsplash.h"

struct Self0236E56C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Self0236E56C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self0236E56C, mField0x38, 0x38);

static u32 allocateIfNullAndInitObject_0236E56C(Self0236E56C* self)
{
    PAINTSPLASH_FUNC(0x0236E56C, u32, self);
    if (self == nullptr) {
        self = gabi::at<Self0236E56C>(gabi::call<u32>(0x02413DAC, 0x3Cu));
        if (self == nullptr) return 0u;
    }
    gabi::call<void>(0x0236E500, self); self->mField0x38 = 0u; self->mField0x34 = 0x1003AB38u;
    return gabi::ea(self);
}

VERIFY(0x0236E56C, allocateIfNullAndInitObject_0236E56C);

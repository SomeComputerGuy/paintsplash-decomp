#include "paintsplash.h"

struct Self0230F43C {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self0230F43C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0230F43C, mField0xC, 0xC);

static Self0230F43C* construct_0230F43C(Self0230F43C* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0230F43C, Self0230F43C*, self, arg4);
    if (self == nullptr) {
        self = gabi::at<Self0230F43C>(gabi::call<u32>(0x02413DAC, 0x10u));
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0230696C, self, arg4);
    self->mField0xC = 0,
    self->mField0x8 = 0x10036620u;
    return self;
}

VERIFY(0x0230F43C, construct_0230F43C);

#include "paintsplash.h"

struct Self0230B428 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Self0230B428, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0230B428, mField0xC, 0xC);

static Self0230B428* construct_0230B428(Self0230B428* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0230B428, Self0230B428*, self, arg4);
    if (self == nullptr) {
        self = gabi::at<Self0230B428>(gabi::call<u32>(0x02413DAC, 0x10u));
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0230696C, self, arg4);
    self->mField0xC = 0,
    self->mField0x8 = 0x10036160u;
    return self;
}

VERIFY(0x0230B428, construct_0230B428);

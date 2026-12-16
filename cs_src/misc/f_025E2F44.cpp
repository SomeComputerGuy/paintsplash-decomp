#include "paintsplash.h"

struct Self025E2F44 {
    u8 _pad0x30[0x30];
    be<u8> mField0x30;
    u8 _pad0xD8[0xD8 - 0x31];
    be<u32> mField0xD8;
};

PAINTSPLASH_SIZE(Self025E2F44, 0xDC);
PAINTSPLASH_OFFSET(Self025E2F44, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self025E2F44, mField0xD8, 0xD8);

static Self025E2F44* create025E2F44(Self025E2F44* self)
{
    PAINTSPLASH_FUNC(0x025E2F44, Self025E2F44*, self);
    if (self == nullptr) {
        self = gabi::call<Self025E2F44*>(0x02413DAC, 0xE0);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x025E2E78, self);
    gabi::call<void>(0x025E2B48, gabi::at<u8>(gabi::ea(self) + 0x18), 0, 0);
    gabi::call<void>(0x025E2B48, gabi::at<u8>(gabi::ea(self) + 0x48), gabi::at<u8>(gabi::ea(self) + 0x18), 0x30);
    gabi::call<void>(0x025E2B48, gabi::at<u8>(gabi::ea(self) + 0x78), gabi::at<u8>(gabi::ea(self) + 0x48), 0x70);
    gabi::call<void>(0x025E2B48, gabi::at<u8>(gabi::ea(self) + 0xA8), gabi::at<u8>(gabi::ea(self) + 0x48), 0x30);
    self->mField0xD8 = 4, self->mField0x30 = 1;
    return self;
}

VERIFY(0x025E2F44, create025E2F44);

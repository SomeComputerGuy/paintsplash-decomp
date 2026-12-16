#include "paintsplash.h"


struct Object0243BFBC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object0243BFBC, mField0x0, 0x0);

static Object0243BFBC* createObjectFull0243BFBC(Object0243BFBC* self)
{
    PAINTSPLASH_FUNC(0x0243BFBC, Object0243BFBC*, self);
    if (self == nullptr) {
        self = gabi::at<Object0243BFBC>(gabi::call<u32>(0x02413DAC, 0x1ED8u));
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x0 = 0x1004763Cu;
    gabi::call<void>(0x0243B3A0, gabi::ea(self) + 8u);
    gabi::call<void>(0x0243B3A0, gabi::ea(self) + 0xF70u);
    gabi::call<void>(0xC0005368);
    return self;
}

VERIFY(0x0243BFBC, createObjectFull0243BFBC);

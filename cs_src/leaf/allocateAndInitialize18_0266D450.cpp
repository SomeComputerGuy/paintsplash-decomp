#include "paintsplash.h"

struct Object0266D450 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object0266D450, mField0x18, 0x18);

static Object0266D450* allocateAndInitialize18_0266D450(Object0266D450* self)
{
    PAINTSPLASH_FUNC(0x0266D450, Object0266D450*, self);
    if (!self) {
        self = gabi::call<Object0266D450*>(0x02413DAC, 0x1Cu);
        if (!self) {
            return self;
        }
    }
    gabi::call<Object0266D450*>(0x0274D65C, self, 0x18u);
    gabi::call<void>(0x02745FEC, self, 1u, 0x18u, 0x0266D2F4u);
    self->mField0x18 = 0;
    return self;
}

VERIFY(0x0266D450, allocateAndInitialize18_0266D450);

#include "paintsplash.h"

struct Object026B86B0 {
    be<u8> mField0x00;
    be<u8> mField0x01;
    u8 _pad0x02[2];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Object026B86B0, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object026B86B0, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Object026B86B0, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object026B86B0, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object026B86B0, mField0x0C, 0x0C);

static Object026B86B0* allocOrInitObject_026B86B0(Object026B86B0* self)
{
    PAINTSPLASH_FUNC(0x026B86B0, Object026B86B0*, self);
    if (self == nullptr) {
        self = gabi::call<Object026B86B0*>(0x02413DAC, 0x10u);
        if (self == nullptr) {
            return self;
        }
    }
    self->mField0x08 = 0, self->mField0x0C = 3, self->mField0x00 = 0, self->mField0x04 = 0, self->mField0x01 = 0;
    return self;
}

VERIFY(0x026B86B0, allocOrInitObject_026B86B0);

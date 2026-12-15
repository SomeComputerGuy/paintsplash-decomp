#include "paintsplash.h"

struct Created02254B6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Created02254B6C, mField0x14, 0x14);

static Created02254B6C* createAndInit_02254B6C(Created02254B6C* self)
{
    PAINTSPLASH_FUNC(0x02254B6C, Created02254B6C*, self);
    if (self == nullptr) {
        self = gabi::call<Created02254B6C*>(0x02413DAC, 0x18u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254950, self, 0x1002A0BCu);
    self->mField0x14 = 0x1002A13Cu;
    return self;
}

VERIFY(0x02254B6C, createAndInit_02254B6C);

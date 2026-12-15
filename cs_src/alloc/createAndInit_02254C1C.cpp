#include "paintsplash.h"

struct Created02254C1C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Created02254C1C, mField0x14, 0x14);

static Created02254C1C* createAndInit_02254C1C(Created02254C1C* self)
{
    PAINTSPLASH_FUNC(0x02254C1C, Created02254C1C*, self);
    if (self == nullptr) {
        self = gabi::call<Created02254C1C*>(0x02413DAC, 0x18u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254950, self, 0x1002A0C4u);
    self->mField0x14 = 0x1002A194u;
    return self;
}

VERIFY(0x02254C1C, createAndInit_02254C1C);

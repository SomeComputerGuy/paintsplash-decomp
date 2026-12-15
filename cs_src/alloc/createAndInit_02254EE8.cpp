#include "paintsplash.h"

struct Created02254EE8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Created02254EE8, mField0x14, 0x14);

static Created02254EE8* createAndInit_02254EE8(Created02254EE8* self)
{
    PAINTSPLASH_FUNC(0x02254EE8, Created02254EE8*, self);
    if (self == nullptr) {
        self = gabi::call<Created02254EE8*>(0x02413DAC, 0x18u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254950, self, 0x1002A0D4u);
    self->mField0x14 = 0x1002A244u;
    return self;
}

VERIFY(0x02254EE8, createAndInit_02254EE8);

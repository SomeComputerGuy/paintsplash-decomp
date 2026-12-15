#include "paintsplash.h"

struct Created02255084 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Created02255084, mField0x14, 0x14);

static Created02255084* createAndInit_02255084(Created02255084* self)
{
    PAINTSPLASH_FUNC(0x02255084, Created02255084*, self);
    if (self == nullptr) {
        self = gabi::call<Created02255084*>(0x02413DAC, 0x18u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254950, self, 0x1002A0DCu);
    self->mField0x14 = 0x1002A29Cu;
    return self;
}

VERIFY(0x02255084, createAndInit_02255084);

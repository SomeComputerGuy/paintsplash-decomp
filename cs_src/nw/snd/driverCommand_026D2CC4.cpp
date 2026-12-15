#include "paintsplash.h"

struct DriverCommand026D2CC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u8> mField0x10;
    u8 _pad0x11[3];
};

PAINTSPLASH_OFFSET(DriverCommand026D2CC4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DriverCommand026D2CC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(DriverCommand026D2CC4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DriverCommand026D2CC4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(DriverCommand026D2CC4, mField0x10, 0x10);
PAINTSPLASH_SIZE(DriverCommand026D2CC4, 0x14);

static DriverCommand026D2CC4* createDriverCommand_026D2CC4(DriverCommand026D2CC4* self)
{
    PAINTSPLASH_FUNC(0x026D2CC4, DriverCommand026D2CC4*, self);
    if (self == nullptr) {
        self = gabi::call<DriverCommand026D2CC4*>(0x02413DAC, 0x14u);
        if (self == nullptr)
            return self;
    }
    self->mField0xC = 0, self->mField0x10 = 1,
    self->mField0x0 = 0, self->mField0x8 = 0,
    self->mField0x4 = 0;
    return self;
}

VERIFY(0x026D2CC4, createDriverCommand_026D2CC4);

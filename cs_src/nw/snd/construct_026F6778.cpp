#include "paintsplash.h"

struct BankReader026F6778 {
    be<u32> mFile;
    be<u32> mInfo;
    be<u8> mAttached;
};

static BankReader026F6778* construct_026F6778(BankReader026F6778* self)
{
    PAINTSPLASH_FUNC(0x026F6778, BankReader026F6778*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<BankReader026F6778*>(0x02413DACu, 0x0Cu);
    }
    if (gabi::ea(self) != 0) {
        self->mFile = 0; self->mAttached = 0; self->mInfo = 0;
    }
    return self;
}

VERIFY(0x026F6778, construct_026F6778);

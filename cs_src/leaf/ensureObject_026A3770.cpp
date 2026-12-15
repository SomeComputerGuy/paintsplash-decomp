#include "paintsplash.h"

struct EnsuredObject026A3770 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(EnsuredObject026A3770, mField0x9C, 0x9C);

static EnsuredObject026A3770* ensureObject_026A3770(EnsuredObject026A3770* self)
{
    PAINTSPLASH_FUNC(0x026A3770, EnsuredObject026A3770*, self);
    if (self == nullptr) {
        self = gabi::call<EnsuredObject026A3770*>(0x02413DAC, 0xA4u);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x026A36BC, self);
    self->mField0x9C = 0;
    return self;
}

VERIFY(0x026A3770, ensureObject_026A3770);

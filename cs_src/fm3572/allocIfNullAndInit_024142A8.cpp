#include "paintsplash.h"

struct Self024142A8 {
    u8 _pad0x00[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x330 - 0x20];
    be<u8> mField0x330;
};

PAINTSPLASH_OFFSET(Self024142A8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self024142A8, mField0x330, 0x330);

static Self024142A8* allocIfNullAndInit_024142A8(Self024142A8* self)
{
    PAINTSPLASH_FUNC(0x024142A8, Self024142A8*, self);
    if (self == nullptr) {
        self = gabi::call<Self024142A8*>(0x02413DAC, 0x340u);
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x02414938, self);
    self->mField0x330 = 0, self->mField0x1C = 0x10043C80u;
    return self;
}

VERIFY(0x024142A8, allocIfNullAndInit_024142A8);

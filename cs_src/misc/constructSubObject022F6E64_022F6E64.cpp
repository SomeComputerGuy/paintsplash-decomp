#include "paintsplash.h"

struct SubObject022F6E64 {
    u8 _opaque[0x28];
};

struct PairedObject022F6E64 {
    be<u32> mField0x0;
    SubObject022F6E64 mField0x4;
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(PairedObject022F6E64, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairedObject022F6E64, mField0x4, 0x4);
PAINTSPLASH_OFFSET(PairedObject022F6E64, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(PairedObject022F6E64, mField0x30, 0x30);
PAINTSPLASH_SIZE(PairedObject022F6E64, 0x34);

static PairedObject022F6E64* constructSubObject022F6E64(PairedObject022F6E64* self)
{
    PAINTSPLASH_FUNC(0x022F6E64, PairedObject022F6E64*, self);
    if (self == nullptr) {
        self = gabi::call<PairedObject022F6E64*>(0x02413DAC, 0x34u);
        if (self == nullptr) return self;
    }
    self->mField0x0 = 0u;
    gabi::call<void>(0x026A3850, &self->mField0x4);
    self->mField0x30 = 0u, self->mField0x2C = 0u;
    return self;
}

VERIFY(0x022F6E64, constructSubObject022F6E64);

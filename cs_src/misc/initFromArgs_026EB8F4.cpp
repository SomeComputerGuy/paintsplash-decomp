#include "paintsplash.h"


struct Self026EB8F4 {
    u8 _pad0x74[0x74];
    be<u32> mField0x74;
    be<u32> mField0x78;
    u8 _pad0x7C[0x1D];
    be<u8> mField0x99;
    be<u8> mField0x9A;
};

PAINTSPLASH_OFFSET(Self026EB8F4, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Self026EB8F4, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Self026EB8F4, mField0x99, 0x99);
PAINTSPLASH_OFFSET(Self026EB8F4, mField0x9A, 0x9A);

static Self026EB8F4* initFromArgs_026EB8F4(Self026EB8F4* self, u32 arg, u32 extra)
{
    PAINTSPLASH_FUNC(0x026EB8F4, Self026EB8F4*, self, arg, extra);
    if (self->mField0x99 != 0) {
        return self;
    }
    Self026EB8F4* result = gabi::call<Self026EB8F4*>(0x026EB6B0, self, arg);
    self->mField0x74 = extra, self->mField0x78 = arg, self->mField0x99 = 1, self->mField0x9A = 0;
    return result;
}

VERIFY(0x026EB8F4, initFromArgs_026EB8F4);

#include "paintsplash.h"

struct Zeroed0212CCBC {
    u8 _pad0x10[0x10];
    be<u32> mArr0x10[6];
    be<u32> mArr0x28[99];
    be<u32> mArr0x1B4[100];
    be<u32> mArr0x344[100];
    be<u32> mArr0x4D4[100];
    be<u32> mField0x664;
    u8 _pad0x668[1];
    be<u8> mField0x669;
};

PAINTSPLASH_OFFSET(Zeroed0212CCBC, mArr0x10, 0x10);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mArr0x28, 0x28);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mArr0x1B4, 0x1B4);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mArr0x344, 0x344);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mArr0x4D4, 0x4D4);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mField0x664, 0x664);
PAINTSPLASH_OFFSET(Zeroed0212CCBC, mField0x669, 0x669);

static void zeroObjectArrays_0212CCBC(Zeroed0212CCBC* self)
{
    PAINTSPLASH_FUNC(0x0212CCBC, void, self);
    gabi::call<void>(0x021302F0, self);
    u32 base = gabi::ea(self);
    for (u32 i = 0; i < 407u; ++i) {
        u32 addr = base + 0x10u + 4u * i;
        if (i < 406u) {
            gabi::store<u32>(addr, 0u);
        } else {
            gabi::store<u8>(addr + 1u, 0u);
        }
    }
}

VERIFY(0x0212CCBC, zeroObjectArrays_0212CCBC);

#include "paintsplash.h"

struct Self025A4EB0 {
    u8 _pad0x8[0x8];
    be<u32> mZeroed[32];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(Self025A4EB0, mZeroed, 0x8);
PAINTSPLASH_OFFSET(Self025A4EB0, mField0x88, 0x88);

static u32 allocateAndInit_025A4EB0(Self025A4EB0* self)
{
    PAINTSPLASH_FUNC(0x025A4EB0, u32, self);
    u32 address = gabi::ea(self);
    if (address == 0u) {
        address = gabi::call<u32>(0x02413DAC, 0x90u);
        if (address == 0u) {
            return 0u;
        }
    }
    Self025A4EB0* object = gabi::at<Self025A4EB0>(address);
    object->mField0x88 = 0x1008763Cu;
    gabi::call<void>(0x02745FEC, address + 8u, 8u, 0x10u, 0x025A5488u);
    for (u32 i = 0u; i < 32u; ++i) {
        object->mZeroed[i] = 0u;
    }
    return address;
}

VERIFY(0x025A4EB0, allocateAndInit_025A4EB0);

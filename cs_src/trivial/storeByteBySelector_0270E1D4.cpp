#include "paintsplash.h"

struct Object0270E1D4 {
    u8 _pad0x55[0x55];
    be<u8> mField0x55;
    be<u8> mField0x56;
};

PAINTSPLASH_OFFSET(Object0270E1D4, mField0x55, 0x55);
PAINTSPLASH_OFFSET(Object0270E1D4, mField0x56, 0x56);

static void storeByteBySelector_0270E1D4(Object0270E1D4* self, u32 selector, u32 value)
{
    PAINTSPLASH_FUNC(0x0270E1D4, void, self, selector, value);
    if (selector == 2u) {
        self->mField0x55 = (u8)value;
        return;
    }
    if (selector == 3u) {
        self->mField0x56 = (u8)value;
        return;
    }
}

VERIFY(0x0270E1D4, storeByteBySelector_0270E1D4);

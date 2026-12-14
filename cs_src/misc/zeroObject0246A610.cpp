#include "paintsplash.h"

struct Object0246A610 {
    u8 _pad0x24[0x24];
};

PAINTSPLASH_SIZE(Object0246A610, 0x24);

static void zeroObject0246A610(Object0246A610* self)
{
    PAINTSPLASH_FUNC(0x0246A610, void, self);
    if (self == nullptr)
        return;
    gabi::call<void>(0x0274D65C, self, 0x24u);
}

VERIFY(0x0246A610, zeroObject0246A610);

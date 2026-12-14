#include "paintsplash.h"

struct Object0231DC00 {
    u8 _pad0x980[0x980];
    be<u32> mField0x980;
    u8 _pad0x158[0x158];
    be<u32> mField0xADC;
    u8 _pad0x1AC[0x1AC];
    be<u32> mField0xC8C;
};

PAINTSPLASH_OFFSET(Object0231DC00, mField0x980, 0x980);
PAINTSPLASH_OFFSET(Object0231DC00, mField0xADC, 0xADC);
PAINTSPLASH_OFFSET(Object0231DC00, mField0xC8C, 0xC8C);

static void setFields_0231DC00(Object0231DC00* self, u32 value0xC8C, u32 value0xADC)
{
    PAINTSPLASH_FUNC(0x0231DC00, void, self, value0xC8C, value0xADC);
    self->mField0x980 |= 0x20u; self->mField0xC8C = value0xC8C; self->mField0xADC = value0xADC;
}

VERIFY(0x0231DC00, setFields_0231DC00);

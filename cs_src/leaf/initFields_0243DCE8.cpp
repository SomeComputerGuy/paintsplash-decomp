#include "paintsplash.h"

struct Object0243DCE8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object0243DCE8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0243DCE8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0243DCE8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0243DCE8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0243DCE8, mField0x1C, 0x1C);

static void initFields_0243DCE8(Object0243DCE8* self, u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0243DCE8, void, self, first, second, third, fourth);
    self->mField0x0 = first, self->mField0x4 = 2, self->mField0x8 = second, self->mField0xC = 0, self->mField0x10 = third, self->mField0x14 = fourth, self->mField0x18 = 0, self->mField0x1C = 1;
}

VERIFY(0x0243DCE8, initFields_0243DCE8);

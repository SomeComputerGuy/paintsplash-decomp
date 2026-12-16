#include "paintsplash.h"

struct Object02399374 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02399374, mField0x4, 4);
PAINTSPLASH_OFFSET(Object02399374, mField0x8, 8);
PAINTSPLASH_OFFSET(Object02399374, mField0xC, 0xC);

static void clearFields_02399374(Object02399374* self)
{
    PAINTSPLASH_FUNC(0x02399374, void, self);
    u32 current = self->mField0x4;
    if (current != 0) gabi::call<void>(0x0241406Cu, current);
    self->mField0x4 = self->mField0x8 = self->mField0xC = 0;
}

VERIFY(0x02399374, clearFields_02399374);

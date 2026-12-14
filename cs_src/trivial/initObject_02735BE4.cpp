#include "paintsplash.h"

struct Object02735BE4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object02735BE4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02735BE4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02735BE4, mField0x1C, 0x1C);

static void initObject_02735BE4(Object02735BE4* self)
{
    PAINTSPLASH_FUNC(0x02735BE4, void, self);
    self->mField0x1C = 0xFFFFFFFFu; self->mField0x8 = 0u; self->mField0x10 = 0xFFFFFFFFu; self->mField0xC = 0u; self->mField0x14 = 0xFFFFFFFFu; self->mField0x0 = 0xFFFFFFFFu; self->mField0x18 = 0xFFFFFFFFu; self->mField0x4 = 0xFFFFFFFFu;
}

VERIFY(0x02735BE4, initObject_02735BE4);

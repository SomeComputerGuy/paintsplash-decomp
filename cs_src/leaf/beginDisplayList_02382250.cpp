#include "paintsplash.h"

struct DisplayListHolder02382250 {
    u8 _pad0x13C[0x13C];
    be<u8> mField0x13C;
    u8 _pad0x13D[3];
    be<u32> mField0x140;
};

PAINTSPLASH_OFFSET(DisplayListHolder02382250, mField0x13C, 0x13C);
PAINTSPLASH_OFFSET(DisplayListHolder02382250, mField0x140, 0x140);

static void beginDisplayList_02382250(DisplayListHolder02382250* self)
{
    PAINTSPLASH_FUNC(0x02382250, void, self);
    if (self->mField0x13C == 0) return;
    gabi::call<void>(0x02376190, (u32)self->mField0x140);
}

VERIFY(0x02382250, beginDisplayList_02382250);

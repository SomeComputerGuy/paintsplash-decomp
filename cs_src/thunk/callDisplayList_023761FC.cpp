#include "paintsplash.h"

struct DisplayListHeader023761FC {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

struct Owner023761FC {
    u8 _pad0x18[0x18];
    be<u32> mInner0x18;
};

PAINTSPLASH_OFFSET(DisplayListHeader023761FC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DisplayListHeader023761FC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Owner023761FC, mInner0x18, 0x18);

static void callDisplayList_023761FC(Owner023761FC* self)
{
    PAINTSPLASH_FUNC(0x023761FC, void, self);
    DisplayListHeader023761FC* inner = gabi::at<DisplayListHeader023761FC>((u32)self->mInner0x18);
    if ((u32)inner->mField0x8 == 0)
        return;
    gabi::call<void>(0xC0004E98u, (u32)inner->mField0x0);
}

VERIFY(0x023761FC, callDisplayList_023761FC);

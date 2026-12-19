#include "paintsplash.h"
#include "Class_02376190.h"

struct DisplayListHeader023761FC {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(DisplayListHeader023761FC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DisplayListHeader023761FC, mField0x8, 0x8);

static void callDisplayList_023761FC(Class_02376190* self)
{
    PAINTSPLASH_FUNC(0x023761FC, void, self);
    DisplayListHeader023761FC* inner = gabi::at<DisplayListHeader023761FC>((u32)self->mInner0x18);
    if ((u32)inner->mField0x8 == 0)
        return;
    gabi::call<void>(0xC0004E98u, (u32)inner->mField0x0);
}

VERIFY(0x023761FC, callDisplayList_023761FC);

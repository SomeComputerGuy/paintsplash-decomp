#include "paintsplash.h"

struct DisplayListInfo02376190 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object02376190 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(DisplayListInfo02376190, mField0x0, 0x0);
PAINTSPLASH_OFFSET(DisplayListInfo02376190, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02376190, mField0x18, 0x18);

static void beginDisplayListFromNested_02376190(Object02376190* self)
{
    PAINTSPLASH_FUNC(0x02376190, void, self);
    DisplayListInfo02376190* info = gabi::at<DisplayListInfo02376190>(self->mField0x18);
    gabi::call<void>(0xC0004E08u, static_cast<u32>(info->mField0x0), static_cast<u32>(info->mField0x4), 1u);
}

VERIFY(0x02376190, beginDisplayListFromNested_02376190);

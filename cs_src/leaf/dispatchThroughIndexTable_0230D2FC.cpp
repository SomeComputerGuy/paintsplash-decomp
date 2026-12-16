#include "paintsplash.h"

struct Object0230D2FC {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
    be<u32> mIndex0xC;
};

PAINTSPLASH_OFFSET(Object0230D2FC, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Object0230D2FC, mIndex0xC, 0xC);

static void dispatchThroughIndexTable_0230D2FC(Object0230D2FC* self)
{
    PAINTSPLASH_FUNC(0x0230D2FC, void, self);
    u32 index = self->mIndex0xC;
    if (index > 10u) return;
    u32 selector = gabi::load<u8>(0x10036318u + index);
    u32 function = gabi::load<u32>(self->mTable0x8 + selector + 4u);
    gabi::tail_ptr<void>(function, self);
}

VERIFY(0x0230D2FC, dispatchThroughIndexTable_0230D2FC);

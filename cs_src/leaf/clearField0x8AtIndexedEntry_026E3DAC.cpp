#include "paintsplash.h"

struct IndexHolder026E3DAC {
    be<u32> mIndex0x0;
};

struct TableEntry026E3DAC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x2F4 - 0xC];
};

PAINTSPLASH_OFFSET(IndexHolder026E3DAC, mIndex0x0, 0x0);
PAINTSPLASH_OFFSET(TableEntry026E3DAC, mField0x8, 0x8);
PAINTSPLASH_SIZE(TableEntry026E3DAC, 0x2F4);

static void clearField0x8AtIndexedEntry_026E3DAC(IndexHolder026E3DAC* self)
{
    PAINTSPLASH_FUNC(0x026E3DAC, void, self);
    gabi::at<TableEntry026E3DAC>(0x10175CB8u + self->mIndex0x0 * 0x2F4u)->mField0x8 = 0u;
}

VERIFY(0x026E3DAC, clearField0x8AtIndexedEntry_026E3DAC);

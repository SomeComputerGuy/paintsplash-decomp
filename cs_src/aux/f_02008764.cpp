#include "paintsplash.h"


struct Inner02008764 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};
struct Self02008764 {
    u8 _pad0xC[0xC];
    be<u32> mTable;
};
PAINTSPLASH_OFFSET(Self02008764, mTable, 0xC);
PAINTSPLASH_OFFSET(Inner02008764, mField0x4, 0x4);
static void adjust_02008764(Self02008764* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02008764, void, self, value);
    u32 result = gabi::call<u32>(0x020071B0, self, value);
    if (result != 0) {
        u32 table = self->mTable;
        u32 threshold = gabi::at<Inner02008764>(table)->mField0x4;
        gabi::call<void>(0x0200840C, self, value - threshold, 0xFFFFFFFFu);
    }
}

VERIFY(0x02008764, adjust_02008764);

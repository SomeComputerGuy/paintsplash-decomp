#include "paintsplash.h"

struct Table026D17E8 {
    be<u32> mCount0x0;
};

PAINTSPLASH_OFFSET(Table026D17E8, mCount0x0, 0x0);

static u8* streamTrack_026D17E8(u32 index, Table026D17E8* table)
{
    PAINTSPLASH_FUNC(0x026D17E8, u8*, index, table);
    if (index >= table->mCount0x0) {
        return nullptr;
    }
    u32 entry = gabi::ea(table) + (index << 3);
    if ((s32)gabi::load<u16>(entry + 4u) != 0x220E) {
        return nullptr;
    }
    return gabi::at<u8>(gabi::ea(table) + gabi::load<u32>(entry + 8u));
}

VERIFY(0x026D17E8, streamTrack_026D17E8);

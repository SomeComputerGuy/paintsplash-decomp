#include "paintsplash.h"

static u32 clampAndStoreMode_023DE5D0(u32 self, s32 limit)
{
    PAINTSPLASH_FUNC(0x023DE5D0, u32, self, limit);
    s32 value = 1;
    if (limit > 0) {
        u32 globalValue = gabi::load<u32>(0x100B5928u);
        value = limit < (s32)globalValue ? limit : (s32)globalValue;
    } else if (limit == 0) {
        value = (s32)gabi::load<u32>(0x100B5928u);
    }
    gabi::store<u32>(self + 0x48B400u, (u32)value);
    return self;
}

VERIFY(0x023DE5D0, clampAndStoreMode_023DE5D0);

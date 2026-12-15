#include "paintsplash.h"

static u32 scrambleBytes_02345344(u32 state, const u8* data, u32 count, const u32* table)
{
    PAINTSPLASH_FUNC(0x02345344, u32, state, data, count, table);
    if ((s32)count == 0)
        return state;
    u32 dataAddr = gabi::ea(data); u32 tableAddr = gabi::ea(table);
    for (u32 i = 0; i < count; i++) {
        u32 mixed = state ^ gabi::load<u8>(dataAddr + i);
        u32 index = ((mixed << 2) | (mixed >> 30)) & 0x3FCu;
        u32 word = gabi::load<u32>(tableAddr + index);
        state = word ^ (((state << 24) | (state >> 8)) & 0xFFFFFFu);
    }
    return state;
}

VERIFY(0x02345344, scrambleBytes_02345344);

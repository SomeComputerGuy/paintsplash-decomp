#include "paintsplash.h"

static u32 getTableValue022154D8(u32 index)
{
    PAINTSPLASH_FUNC(0x022154D8, u32, index);
    u32 tablePtr = gabi::load<u32>(0x100B4718u);
    if (tablePtr == 0u) {
        gabi::call<void>(0x022151F4u);
        tablePtr = gabi::load<u32>(0x100B4718u);
    }
    u32 table = gabi::load<u32>(tablePtr);
    return gabi::load<u32>(table + index * 0x14u + 8u);
}

VERIFY(0x022154D8, getTableValue022154D8);

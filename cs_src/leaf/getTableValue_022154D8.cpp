#include "paintsplash.h"
#include "g_globals.h"

static u32 getTableValue022154D8(u32 index)
{
    PAINTSPLASH_FUNC(0x022154D8, u32, index);
    u32 tablePtr = g_100B4718.get();
    if (tablePtr == 0u) {
        gabi::call<void>(0x022151F4u);
        tablePtr = g_100B4718.get();
    }
    u32 table = gabi::load<u32>(tablePtr);
    return gabi::load<u32>(table + index * 0x14u + 8u);
}

VERIFY(0x022154D8, getTableValue022154D8);

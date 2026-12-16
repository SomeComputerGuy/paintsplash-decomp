#include "paintsplash.h"

static u32 selectByCompare_0274A480(u32 first, u32 second, u32 third, u32 compareAddress)
{
    PAINTSPLASH_FUNC(0x0274A480, u32, first, second, third, compareAddress);
    gabi::call<void>(0x0274E500, first);
    u32 selected;
    if ((s32)gabi::call_ptr<u32>(compareAddress, first, second) > 0) {
        if ((s32)gabi::call_ptr<u32>(compareAddress, second, third) >= 0) selected = second;
        else selected = (s32)gabi::call_ptr<u32>(compareAddress, first, third) > 0 ? third : first;
    } else {
        if ((s32)gabi::call_ptr<u32>(compareAddress, second, third) <= 0) selected = second;
        else selected = (s32)gabi::call_ptr<u32>(compareAddress, first, third) > 0 ? first : third;
    }
    return gabi::call<u32>(0x0274E514, selected);
}

VERIFY(0x0274A480, selectByCompare_0274A480);

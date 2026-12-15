#include "paintsplash.h"


static void callSwappedArgs_0266AEFC(u32 argR3, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0266AEFC, void, argR3, argR4, argR5);
    u32 firstResult = gabi::call<u32>(0x0266AEF4, argR4);
    gabi::call<void>(0x026536BC, argR3, firstResult, argR5);
}

VERIFY(0x0266AEFC, callSwappedArgs_0266AEFC);

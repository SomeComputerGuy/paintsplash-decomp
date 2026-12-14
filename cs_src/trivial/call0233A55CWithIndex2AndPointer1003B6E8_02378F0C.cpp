#include "paintsplash.h"

static u32 call0233A55CWithIndex2AndPointer1003B6E8_02378F0C()
{
    PAINTSPLASH_FUNC(0x02378F0C, u32);
    return gabi::call<u32>(0x0233A55C, 2u, gabi::at<u32>(0x1003B6E8u));
}

VERIFY(0x02378F0C, call0233A55CWithIndex2AndPointer1003B6E8_02378F0C);

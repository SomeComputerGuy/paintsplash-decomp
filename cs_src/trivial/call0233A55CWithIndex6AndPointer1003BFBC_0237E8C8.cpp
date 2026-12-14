#include "paintsplash.h"

static u32 call0233A55CWithIndex6AndPointer1003BFBC_0237E8C8()
{
    PAINTSPLASH_FUNC(0x0237E8C8, u32);
    return gabi::call<u32>(0x0233A55C, 6u, gabi::at<u32>(0x1003BFBCu));
}

VERIFY(0x0237E8C8, call0233A55CWithIndex6AndPointer1003BFBC_0237E8C8);

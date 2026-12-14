#include "paintsplash.h"

static u32 call0233A508WithGlobal1012A59C_0233BB40()
{
    PAINTSPLASH_FUNC(0x0233BB40, u32);
    return gabi::call<u32>(0x0233A508, gabi::at<u8>(0x1012A59C));
}

VERIFY(0x0233BB40, call0233A508WithGlobal1012A59C_0233BB40);

#include "paintsplash.h"

static u32 call0242C62CFromGlobal100B5F44_0219F638()
{
    PAINTSPLASH_FUNC(0x0219F638, u32);
    u32 owner = *gabi::at<be<u32>>(0x100B5F44u);
    return gabi::call<u32>(0x0242C62C, owner + 0x668u);
}

VERIFY(0x0219F638, call0242C62CFromGlobal100B5F44_0219F638);

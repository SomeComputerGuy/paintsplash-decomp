#include "paintsplash.h"

static u32 search0242BEE8WithFourOne_0242C63C(u32 owner)
{
    PAINTSPLASH_FUNC(0x0242C63C, u32, owner);
    return gabi::call<u32>(0x0242BEE8, owner, 4u, 1u);
}

VERIFY(0x0242C63C, search0242BEE8WithFourOne_0242C63C);

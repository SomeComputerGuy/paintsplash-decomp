#include "paintsplash.h"

static u32 run022695E8Then02269598_023229F8(void* self)
{
    PAINTSPLASH_FUNC(0x023229F8, u32, self);
    gabi::call<void>(0x022695E8, self);
    return gabi::call<u32>(0x02269598, self);
}

VERIFY(0x023229F8, run022695E8Then02269598_023229F8);

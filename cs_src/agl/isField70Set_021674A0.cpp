#include "paintsplash.h"

static u32 isField70Set_021674A0(void* self)
{
    PAINTSPLASH_FUNC(0x021674A0, u32, self);
    return gabi::call<u32>(0x02166D30, self) != 0 ? 1u : 0u;
}

VERIFY(0x021674A0, isField70Set_021674A0);

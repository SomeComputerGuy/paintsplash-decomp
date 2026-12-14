#include "paintsplash.h"

static u32 call02413F50WithArg4AndMinus4_02349C00(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02349C00, u32, unusedArg3, arg4);
    return gabi::call<u32>(0x02413F50, arg4, 0xFFFFFFFCu);
}

VERIFY(0x02349C00, call02413F50WithArg4AndMinus4_02349C00);

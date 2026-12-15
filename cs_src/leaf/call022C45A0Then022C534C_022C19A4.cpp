#include "paintsplash.h"

static u32 call022C45A0Then022C534C_022C19A4(u32 unusedArgR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x022C19A4, u32, unusedArgR3, argumentR4);
    gabi::call<u32>(0x022C45A0, argumentR4);
    return gabi::call<u32>(0x022C534C, argumentR4);
}

VERIFY(0x022C19A4, call022C45A0Then022C534C_022C19A4);

#include "paintsplash.h"


static u32 initThenThirdCallAndReturnNull_02733FFC(void* self)
{
    PAINTSPLASH_FUNC(0x02733FFC, u32, self);
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x02733DFC, self);
    return 0;
}

VERIFY(0x02733FFC, initThenThirdCallAndReturnNull_02733FFC);

#include "paintsplash.h"


static u32 initThenFourthCallAndReturnNull_0273D4E8(void* self)
{
    PAINTSPLASH_FUNC(0x0273D4E8, u32, self);
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x0273D390, self);
    return 0;
}

VERIFY(0x0273D4E8, initThenFourthCallAndReturnNull_0273D4E8);

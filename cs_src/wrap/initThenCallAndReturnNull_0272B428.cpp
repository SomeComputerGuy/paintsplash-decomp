#include "paintsplash.h"


static u32 initThenCallAndReturnNull_0272B428(void* self)
{
    PAINTSPLASH_FUNC(0x0272B428, u32, self);
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x0272B304, self);
    return 0;
}

VERIFY(0x0272B428, initThenCallAndReturnNull_0272B428);

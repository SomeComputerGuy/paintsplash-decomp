#include "paintsplash.h"


static u32 initThenSecondCallAndReturnNull_027328AC(void* self)
{
    PAINTSPLASH_FUNC(0x027328AC, u32, self);
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x02732708, self);
    return 0;
}

VERIFY(0x027328AC, initThenSecondCallAndReturnNull_027328AC);

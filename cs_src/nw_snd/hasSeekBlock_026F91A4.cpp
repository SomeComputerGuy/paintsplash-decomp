#include "paintsplash.h"

static u32 hasSeekBlock_026F91A4(void* self)
{
    PAINTSPLASH_FUNC(0x026F91A4, u32, self);
    return gabi::call<void*>(0x026F916C, self, 0x4001u) != nullptr;
}

VERIFY(0x026F91A4, hasSeekBlock_026F91A4);

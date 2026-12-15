#include "paintsplash.h"

static u32 hasRegionBlock_026F91D0(void* self)
{
    PAINTSPLASH_FUNC(0x026F91D0, u32, self);
    return gabi::call<void*>(0x026F916C, self, 0x4003u) != nullptr;
}

VERIFY(0x026F91D0, hasRegionBlock_026F91D0);

#include "paintsplash.h"

static void* releaseToPool_0228CA68(void* self)
{
    PAINTSPLASH_FUNC(0x0228CA68, void*, self);
    void* instance = gabi::call<void*>(0x0228554C, self);
    return gabi::call<void*>(0x02286860, instance, self);
}

VERIFY(0x0228CA68, releaseToPool_0228CA68);

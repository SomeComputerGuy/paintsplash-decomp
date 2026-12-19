#include "paintsplash.h"
#include "Class_0271B8B8.h"

static u32 storeDerivedGlobalAndTail_0271B8B8(Class_0271B8B8* self)
{
    PAINTSPLASH_FUNC(0x0271B8B8, u32, self);
    if (gabi::ea(self) == 0) return 0u;
    gabi::store<u32>(gabi::ea(self) + 0x28u, 0x100AF5A4u);
    return gabi::tail_ptr<u32>(0x0270A0BCu, gabi::ea(self));
}

VERIFY(0x0271B8B8, storeDerivedGlobalAndTail_0271B8B8);

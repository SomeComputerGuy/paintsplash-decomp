#include "paintsplash.h"
#include "Class_0236F8DC.h"

static u32 callFirstUnlessNull_0236F8DC(Class_0236F8DC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236F8DC, u32, self, flags);
    if (!gabi::ea(self)) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x0241413C, static_cast<u32>(self->field_0x0));
    if ((flags & 1u) == 0) {
        return result;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x0236F8DC, callFirstUnlessNull_0236F8DC);

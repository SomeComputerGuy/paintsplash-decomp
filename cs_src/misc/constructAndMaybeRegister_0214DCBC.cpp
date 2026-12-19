#include "paintsplash.h"
#include "Class_0214E54C.h"

static u32 constructAndMaybeRegister_0214DCBC(Class_0214E54C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0214DCBC, u32, self, flags);
    if (self == nullptr) {
        return 0u;
    }
    self->mVtable0x4 = 0x1001A760u;
    gabi::call<u32>(0x0214DC3C, self);
    u32 current = gabi::call<u32>(0x02145634, self, 0u);
    if ((flags & 1u) == 0u) {
        return current;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x0214DCBC, constructAndMaybeRegister_0214DCBC);

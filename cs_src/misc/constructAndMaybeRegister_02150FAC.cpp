#include "paintsplash.h"
#include "Class_02150FAC.h"

static u32 constructAndMaybeRegister_02150FAC(Class_02150FAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02150FAC, u32, self, flags);
    if (self == nullptr) {
        return 0u;
    }
    self->mVtable0x4 = 0x1001ABDCu;
    gabi::call<u32>(0x02150F9C, self);
    u32 current = gabi::call<u32>(0x02145634, self, 0u);
    if ((flags & 1u) == 0u) {
        return current;
    }
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02150FAC, constructAndMaybeRegister_02150FAC);

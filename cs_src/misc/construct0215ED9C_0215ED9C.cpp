#include "paintsplash.h"
#include "Class_0215ED9C.h"

static void construct0215ED9C(Class_0215ED9C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0215ED9C, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x4 = 0x1001B9BCu;
    self->field_0x1E0 = self->mVtable0x4 + 0x68u;
    gabi::call<void>(0x0215ED40, self);
    gabi::call<void>(0x02152548, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0215ED9C, construct0215ED9C);

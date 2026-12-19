#include "paintsplash.h"
#include "Class_0213039C.h"

static void constructRegistered_0213039C(Class_0213039C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0213039C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x4 = 0x10017528u, self->field_0xC = 0x10017570u;
    gabi::call<void>(0x02130388u, self);
    gabi::call<void>(0x021302B0u, gabi::ea(self) + 8u, 0u);
    gabi::call<void>(0x02130E3Cu, self, 0u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x0213039C, constructRegistered_0213039C);

#include "paintsplash.h"
#include "Class_022D6ECC.h"

static void destroy_022D6ECC(Class_022D6ECC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022D6ECC, void, self, flags);
    if (!self)
        return;
    u32 first = self->field_0x0; self->mVtable0x04 = 0x10032A2Cu;
    if (first != 0)
        gabi::call<void>(0x0241406C, first);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022D6ECC, destroy_022D6ECC);

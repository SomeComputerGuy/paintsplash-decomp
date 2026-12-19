#include "paintsplash.h"
#include "Class_02403270.h"

static void destroyWithFieldCheck_02403270(Class_02403270* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02403270, void, self, flags);
    if (self == nullptr)
        return;
    gabi::call<void>(0x02403230, self);
    u32 field = self->field_0x0;
    if (field != 0u)
        gabi::call<void>(0x02374598, field);
    if ((flags & 1u) != 0u)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02403270, destroyWithFieldCheck_02403270);

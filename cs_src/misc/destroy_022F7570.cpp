#include "paintsplash.h"
#include "Class_10034D28.h"

static void destroy022F7570(Class_10034D28* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F7570, void, self, flags);
    if (!self)
        return;
    self->field_0x1C = 0x10034D28u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022F7570, destroy022F7570);

#include "paintsplash.h"
#include "Class_0236B5CC.h"

static void destroy0236B5CC(Class_0236B5CC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0236B5CC, void, self, flags);
    if (!self)
        return;
    self->mVtable0x1C = 0x1003A4B8u;
    gabi::call<void>(0x0241413C, self->field_0x20.get());
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0236B5CC, destroy0236B5CC);

#include "paintsplash.h"
#include "Class_022C821C.h"
#include "g_globals.h"

static void forwardField0x50To022124E0_022C821C(Class_022C821C* self)
{
    PAINTSPLASH_FUNC(0x022C821C, void, self);
    gabi::call<void>(0x022124E0, g_100B5F54.get(), self->field_0x50.get());
}

VERIFY(0x022C821C, forwardField0x50To022124E0_022C821C);

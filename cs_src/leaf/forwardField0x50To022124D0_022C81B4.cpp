#include "paintsplash.h"
#include "Class_022C81B4.h"
#include "g_globals.h"

static void forwardField0x50To022124D0_022C81B4(Class_022C81B4* self)
{
    PAINTSPLASH_FUNC(0x022C81B4, void, self);
    gabi::call<void>(0x022124D0, g_100B5F54.get(), self->field_0x50.get());
}

VERIFY(0x022C81B4, forwardField0x50To022124D0_022C81B4);

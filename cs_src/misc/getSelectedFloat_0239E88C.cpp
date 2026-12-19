#include "paintsplash.h"
#include "Class_0239E88C.h"
#include "g_globals.h"

static f32 getSelectedFloat_0239E88C(Class_0239E88C* self)
{
    PAINTSPLASH_FUNC(0x0239E88C, f32, self);
    return self->field_0x133 != 0 ? g_100B51FC.get() : g_100B51F8.get();
}

VERIFY(0x0239E88C, getSelectedFloat_0239E88C);

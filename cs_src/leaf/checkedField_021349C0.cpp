#include "paintsplash.h"
#include "Class_021349C0.h"
#include "g_globals.h"

static u32 checkedField_021349C0(Class_021349C0* self)
{
    PAINTSPLASH_FUNC(0x021349C0, u32, self);
    if (self->field_0x0 == 0) {
        gabi::call<void>(0x0211D120, g_100B5F3C.get());
    }
    return self->field_0x0;
}

VERIFY(0x021349C0, checkedField_021349C0);

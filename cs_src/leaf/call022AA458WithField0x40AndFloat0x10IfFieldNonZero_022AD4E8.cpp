#include "paintsplash.h"
#include "Class_022AD4E8.h"

static void call022AA458WithField0x40AndFloat0x10IfFieldNonZero_022AD4E8(Class_022AD4E8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022AD4E8, void, self, argument);
    u32 linked = self->field_0x40.get();
    if (linked == 0u) return;
    gabi::call<void>(0x022AA458, linked, argument, self->field_0x10.get());
}

VERIFY(0x022AD4E8, call022AA458WithField0x40AndFloat0x10IfFieldNonZero_022AD4E8);

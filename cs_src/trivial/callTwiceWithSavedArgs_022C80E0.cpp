#include "paintsplash.h"
#include "Class_022037FC.h"

static u32 callTwiceWithSavedArgs022C80E0(Class_022037FC* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C80E0, u32, self, arg4);
    u32 first = gabi::call<u32>(0x022C308C, (u32)self->field_0x4);
    return gabi::call<u32>(0x022C7270, first, (u32)gabi::ea(self), arg4);
}

VERIFY(0x022C80E0, callTwiceWithSavedArgs022C80E0);

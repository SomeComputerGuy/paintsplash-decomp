#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void copyAndDispatch_0263EBDC(Class_0263CFA8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0263EBDC, void, self, arg);
    u32 value = self->field_0x5C;
    self->field_0x60 = value;
    if (value == 0) return;
    gabi::call<void>(0x0263E780, self, 0u, arg, 1u);
}

VERIFY(0x0263EBDC, copyAndDispatch_0263EBDC);

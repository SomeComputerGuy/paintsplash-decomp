#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void clearField0AndCall0241406CIfOddFlag_0263CFA8(Class_0263CFA8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0263CFA8, void, self, flag);
    if (!self) return;
    self->field_0x0 = 0u;
    if ((flag & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0263CFA8, clearField0AndCall0241406CIfOddFlag_0263CFA8);

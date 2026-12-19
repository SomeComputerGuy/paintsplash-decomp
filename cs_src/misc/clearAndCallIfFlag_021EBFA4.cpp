#include "paintsplash.h"
#include "Class_021EBFA4.h"

static void clearAndCallIfFlag_021EBFA4(Class_021EBFA4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x021EBFA4, void, self, flag);
    if (self == nullptr) return;
    self->field_0x4 = 0;
    self->field_0x0 = self->field_0x4;
    if ((flag & 1u) == 0) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021EBFA4, clearAndCallIfFlag_021EBFA4);

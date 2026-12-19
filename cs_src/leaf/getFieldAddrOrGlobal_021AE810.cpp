#include "paintsplash.h"
#include "Class_021AE810.h"

static u32 getFieldAddrOrGlobal_021AE810(Class_021AE810* self)
{
    PAINTSPLASH_FUNC(0x021AE810, u32, self);
    if (self->field_0x33A4 != 0) {
        return gabi::ea(self) + 0x33A4u;
    }
    return 0x10020C78u;
}

VERIFY(0x021AE810, getFieldAddrOrGlobal_021AE810);

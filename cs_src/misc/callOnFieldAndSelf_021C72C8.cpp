#include "paintsplash.h"
#include "Class_100217F8.h"

static void callOnFieldAndSelf_021C72C8(Class_100217F8* self)
{
    PAINTSPLASH_FUNC(0x021C72C8, void, self);
    u32 field = self->field_0xE8.get();
    if (field == gabi::ea(self)) return;
    if ((s32)field != 0) gabi::call<void>(0x021C724Cu, field);
    gabi::call<void>(0x021C724Cu, self);
}

VERIFY(0x021C72C8, callOnFieldAndSelf_021C72C8);

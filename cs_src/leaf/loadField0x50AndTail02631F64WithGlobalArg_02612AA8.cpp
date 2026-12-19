#include "paintsplash.h"
#include "Class_02612AC4.h"

static u32 loadField0x50AndTail02631F64WithGlobalArg_02612AA8(Class_02612AC4* self)
{
    PAINTSPLASH_FUNC(0x02612AA8, u32, self);
    u32 field = self->field_0x50;
    return gabi::call<u32>(0x02631F64, field, 0x1008FB54u, 1u, 0u, 0u);
}

VERIFY(0x02612AA8, loadField0x50AndTail02631F64WithGlobalArg_02612AA8);

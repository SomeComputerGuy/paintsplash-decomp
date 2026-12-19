#include "paintsplash.h"
#include "Class_02612E6C.h"

static u32 loadField0x50AndTail02631F64WithGlobalArg_02612E6C(Class_02612E6C* self)
{
    PAINTSPLASH_FUNC(0x02612E6C, u32, self);
    u32 field = self->field_0x50;
    return gabi::call<u32>(0x02631F64, field, 0x1008FC38u, 1u, 0u, 0u);
}

VERIFY(0x02612E6C, loadField0x50AndTail02631F64WithGlobalArg_02612E6C);

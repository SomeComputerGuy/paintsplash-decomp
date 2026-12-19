#include "paintsplash.h"
#include "Class_022AF2C0.h"

static void setField0x78AndStoreCallResult_022AF2C0(Class_022AF2C0* self)
{
    PAINTSPLASH_FUNC(0x022AF2C0, void, self);
    self->field_0x78 = 1u;
    u32 result = gabi::call<u32>(0x02413D20, 0x3Cu, 0x78u);
    self->field_0x98 = result;
}

VERIFY(0x022AF2C0, setField0x78AndStoreCallResult_022AF2C0);

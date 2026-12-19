#include "paintsplash.h"
#include "Class_02403400.h"

static void setColorBufferAndClearByte_02403400(Class_02403400* self)
{
    PAINTSPLASH_FUNC(0x02403400, void, self);
    u32 colorBuffer = gabi::call<u32>(0x02403398u, self);
    gabi::call<void>(0xC0004FE0u, colorBuffer); self->field_0x10 = 0u;
}

VERIFY(0x02403400, setColorBufferAndClearByte_02403400);

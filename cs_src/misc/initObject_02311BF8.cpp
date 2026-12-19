#include "paintsplash.h"
#include "Class_02311BF8.h"

static void initObject_02311BF8(Class_02311BF8* self)
{
    PAINTSPLASH_FUNC(0x02311BF8, void, self);
    u32 result = gabi::call<u32>(0x02306AC4u, self);
    gabi::call<void>(0x0230C9CCu, result, 0x100369D8u, 0x100369ECu);
    self->field_0xC = 4;
}

VERIFY(0x02311BF8, initObject_02311BF8);

#include "paintsplash.h"
#include "Class_02310C5C.h"
#include "g_globals.h"

static void initObject02310C5C(Class_02310C5C* self)
{
    PAINTSPLASH_FUNC(0x02310C5C, void, self);
    u32 inner = gabi::call<u32>(0x02306A78, self);
    if (gabi::call<u32>(0x02301F88, inner) == 0)
        self->field_0xC = 6, self->field_0x10 = g_1003689C.get();
}

VERIFY(0x02310C5C, initObject02310C5C);

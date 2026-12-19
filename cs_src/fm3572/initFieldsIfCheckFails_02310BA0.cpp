#include "paintsplash.h"
#include "Class_02310BA0.h"
#include "g_globals.h"

static void initFieldsIfCheckFails_02310BA0(Class_02310BA0* self)
{
    PAINTSPLASH_FUNC(0x02310BA0, void, self);
    u32 first;
    u32 check;
    first = gabi::call<u32>(0x02306A78, self), check = gabi::call<u32>(0x02301F88, first);
    if (check == 0) {
        u32 inner = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301B8C, inner, 2u), self->field_0xC = 4u, self->field_0x10 = g_1003689C.get();
    }
}

VERIFY(0x02310BA0, initFieldsIfCheckFails_02310BA0);

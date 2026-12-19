#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

static void f_022A5BB0(Class_1002D0FC* self)
{
    PAINTSPLASH_FUNC(0x022A5BB0, void, self);
    u32 v = gabi::call<u32>(0x022A90E8u, 0u, 1u);
    u32 cur = self->field_0x28;
    u32 curArg = cur;
    if (cur != v) {
        gabi::call<void>(0x022A9200u, cur, 3u);
        self->field_0x28 = v;
        curArg = v;
    }
    gabi::call<void>(0x022AA96Cu, curArg, g_1002CE0C.get());
    gabi::call<void>(0x022AA974u, (u32)self->field_0x28, g_1002D098.get());
    self->field_0x1C = g_100B4CAC.get();
}

VERIFY(0x022A5BB0, f_022A5BB0);

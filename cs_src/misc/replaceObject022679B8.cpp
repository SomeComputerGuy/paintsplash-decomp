#include "paintsplash.h"
#include "Class_022679B8.h"

static void replaceObject022679B8(Class_022679B8* self)
{
    PAINTSPLASH_FUNC(0x022679B8, void, self);
    u32 current = self->field_0x930;
    if (current == 0) {
        u32 replacement = gabi::call<u32>(0x02413DAC, 0x68u);
        if (replacement != 0) {
            replacement = gabi::call<u32>(0x02258FA4, replacement);
        }
        current = self->field_0x930;
        if (current != replacement) {
            gabi::call<void>(0x022590BC, current, 3u);
            current = replacement;
            self->field_0x930 = current;
        }
    }
    gabi::call<void>(0x022590D0, current);
}

VERIFY(0x022679B8, replaceObject022679B8);

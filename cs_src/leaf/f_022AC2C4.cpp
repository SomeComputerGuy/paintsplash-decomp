#include "paintsplash.h"
#include "Class_022AC2C4.h"

static void f_022AC2C4(Class_022AC2C4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x022AC2C4, void, self, arg);
    u32 v = gabi::call<u32>(0x022A90E8, 0u, 2u);
    u32 field40 = self->field_0x40;
    if (field40 != v) {
        gabi::call<void>(0x022A9200, field40, 3u);
        self->field_0x40 = v;
    }
    u32 r = gabi::call<u32>(0x02264964, arg, 0x1002DD9Cu);
    u32 field40After = self->field_0x40;
    gabi::store<u32>(gabi::ea(self) + 0x3Cu, r);
    gabi::call<void>(0x022AAA4C, field40After, r);
}

VERIFY(0x022AC2C4, f_022AC2C4);

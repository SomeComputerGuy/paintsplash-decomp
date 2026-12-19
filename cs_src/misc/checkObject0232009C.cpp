#include "paintsplash.h"
#include "Class_022812D4.h"

static u32 checkObject0232009C(Class_022812D4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0232009C, u32, self, argument);
    u32 result = 0;
    if (((self->field_0x97C.get() >> 9) & 1u) != 0) {
        u32 target = gabi::call<u32>(0x02320094, self);
        if (gabi::load<u32>(target) == 3u) {
            u32 check = gabi::call<u32>(0x0231FD88, self, argument);
            if (check != 0) result = 1;
        }
    }
    return result;
}

VERIFY(0x0232009C, checkObject0232009C);

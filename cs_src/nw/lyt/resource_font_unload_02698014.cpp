#include "paintsplash.h"
#include "Class_02698048.h"

static u32 unload02698014(Class_02698048* self)
{
    PAINTSPLASH_FUNC(0x02698014, u32, self);
    u32 result = self->field_0x8;
    if (result != 0) {
        result = gabi::call<u32>(0x02698B44, self);
    }
    return result;
}

VERIFY(0x02698014, unload02698014);

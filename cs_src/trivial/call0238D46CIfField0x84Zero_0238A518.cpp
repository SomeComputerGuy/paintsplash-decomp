#include "paintsplash.h"
#include "Class_0238A518.h"

static u32 call0238D46CIfField0x84Zero_0238A518(Class_0238A518* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0238A518, u32, self, argument);
    if ((s32)self->field_0x84 != 0) {
        return 1;
    }
    return gabi::call<u32>(0x0238D46C, self, argument);
}

VERIFY(0x0238A518, call0238D46CIfField0x84Zero_0238A518);

#include "paintsplash.h"
#include "Class_022ED72C.h"

static u32 check022ED72C(Class_022ED72C* self)
{
    PAINTSPLASH_FUNC(0x022ED72C, u32, self);
    if (gabi::call<s32>(0x022ED040, self) != 0) {
        return 0;
    }
    return self->field_0x9D == 0 ? 1 : 0;
}

VERIFY(0x022ED72C, check022ED72C);

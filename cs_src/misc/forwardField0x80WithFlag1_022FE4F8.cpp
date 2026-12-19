#include "paintsplash.h"
#include "Class_022FE4F8.h"

static u32 forwardField0x80WithFlag1022FE4F8(Class_022FE4F8* self)
{
    PAINTSPLASH_FUNC(0x022FE4F8, u32, self);
    return gabi::call<u32>(0x022FE458, self, (u32)self->field_0x80, 1u);
}
VERIFY(0x022FE4F8, forwardField0x80WithFlag1022FE4F8);

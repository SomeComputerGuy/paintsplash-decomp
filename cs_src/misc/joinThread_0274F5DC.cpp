#include "paintsplash.h"
#include "Class_0274F5DC.h"

static s32 joinThread_0274F5DC(Class_0274F5DC* self)
{
    PAINTSPLASH_FUNC(0x0274F5DC, s32, self);
    return gabi::call<s32>(0xC00046F8, self->field_0x6A8.get(), 0u);
}

VERIFY(0x0274F5DC, joinThread_0274F5DC);

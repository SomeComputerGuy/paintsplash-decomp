#include "paintsplash.h"
#include "Class_0240B128.h"

static u32 callAC60WithToggledField0x2CF_0240B068(Class_0240B128* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x0240B068, u32, self, arg1);
    return gabi::call<u32>(0x0240AC60, self, arg1, (u32)(self->field_0x2CF ^ 1u));
}

VERIFY(0x0240B068, callAC60WithToggledField0x2CF_0240B068);

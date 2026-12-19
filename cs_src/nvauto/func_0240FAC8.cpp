#include "paintsplash.h"
#include "Class_0240FAC8.h"

static s32 func_0240FAC8(Class_0240FAC8* arg0)
{
    PAINTSPLASH_FUNC(0x0240FAC8, s32, arg0);
    if (gabi::call<s32>(0x0240FA48, gabi::ea(arg0)) != 0 || (s32)arg0->field_0x230.get() == 0 || (s32)arg0->field_0x2E2.get() != 0 || (s32)arg0->field_0x308.get() == 0 || (s32)arg0->field_0x2CC.get() != 0 && (s32)arg0->field_0x2E0.get() == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0240FAC8, func_0240FAC8);

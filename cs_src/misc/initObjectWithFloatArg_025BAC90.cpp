#include "paintsplash.h"
#include "Class_025BAC90.h"
#include "g_globals.h"

static u32 initObjectWithFloatArg_025BAC90(Class_025BAC90* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025BAC90, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->field_0x340 = 0x10087B34u;
    u32 result = gabi::call<u32>(0x025BAB74, self, g_10087B0C.get());
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x025BAC90, initObjectWithFloatArg_025BAC90);

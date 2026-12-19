#include "paintsplash.h"
#include "Class_021D8EA8.h"

static f32 func_021D8EA8(Class_021D8EA8* arg0)
{
    PAINTSPLASH_FUNC(0x021D8EA8, f32, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x021D8EA8, func_021D8EA8);

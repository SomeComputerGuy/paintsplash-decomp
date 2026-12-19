#include "paintsplash.h"
#include "Class_02437E44.h"

static s32 func_02437E44(Class_02437E44* arg0)
{
    PAINTSPLASH_FUNC(0x02437E44, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x02437E44, func_02437E44);

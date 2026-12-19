#include "paintsplash.h"
#include "Class_02259BF0.h"

static u8 func_02259BF0(Class_02259BF0* arg0)
{
    PAINTSPLASH_FUNC(0x02259BF0, u8, arg0);
    return arg0->field_0x1C8.get();
}

VERIFY(0x02259BF0, func_02259BF0);

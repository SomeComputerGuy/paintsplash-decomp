#include "paintsplash.h"
#include "Class_021885FC.h"

static s32 func_021885FC(Class_021885FC* arg0)
{
    PAINTSPLASH_FUNC(0x021885FC, s32, arg0);
    return (s32)arg0->field_0x168.get();
}

VERIFY(0x021885FC, func_021885FC);

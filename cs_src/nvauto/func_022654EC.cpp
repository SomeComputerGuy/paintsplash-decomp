#include "paintsplash.h"
#include "Class_022654EC.h"

static s32 func_022654EC(Class_022654EC* arg0)
{
    PAINTSPLASH_FUNC(0x022654EC, s32, arg0);
    return (s32)arg0->field_0x3AC.get();
}

VERIFY(0x022654EC, func_022654EC);

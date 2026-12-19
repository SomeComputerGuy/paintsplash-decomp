#include "paintsplash.h"
#include "Class_023045BC.h"

static s32 func_023045BC(Class_023045BC* arg0)
{
    PAINTSPLASH_FUNC(0x023045BC, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x023045BC, func_023045BC);

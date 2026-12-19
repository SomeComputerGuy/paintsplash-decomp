#include "paintsplash.h"
#include "Class_025D3014.h"

static s32 func_025D3014(Class_025D3014* arg0)
{
    PAINTSPLASH_FUNC(0x025D3014, s32, arg0);
    return (s32)arg0->field_0x118.get();
}

VERIFY(0x025D3014, func_025D3014);

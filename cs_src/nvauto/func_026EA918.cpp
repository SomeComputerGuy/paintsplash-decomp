#include "paintsplash.h"
#include "Class_026EA918.h"

static u8 func_026EA918(Class_026EA918* arg0)
{
    PAINTSPLASH_FUNC(0x026EA918, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x026EA918, func_026EA918);

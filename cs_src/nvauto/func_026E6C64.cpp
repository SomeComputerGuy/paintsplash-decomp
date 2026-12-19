#include "paintsplash.h"
#include "Class_026E6C64.h"

static u8 func_026E6C64(Class_026E6C64* arg0)
{
    PAINTSPLASH_FUNC(0x026E6C64, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x026E6C64, func_026E6C64);

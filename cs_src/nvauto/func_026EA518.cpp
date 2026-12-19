#include "paintsplash.h"
#include "Class_026EA518.h"

static u8 func_026EA518(Class_026EA518* arg0)
{
    PAINTSPLASH_FUNC(0x026EA518, u8, arg0);
    return arg0->field_0x62C.get();
}

VERIFY(0x026EA518, func_026EA518);

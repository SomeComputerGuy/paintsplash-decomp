#include "paintsplash.h"
#include "Class_02313D30.h"

static u8 func_02313D30(Class_02313D30* arg0)
{
    PAINTSPLASH_FUNC(0x02313D30, u8, arg0);
    return arg0->field_0x320.get();
}

VERIFY(0x02313D30, func_02313D30);

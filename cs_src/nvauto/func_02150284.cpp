#include "paintsplash.h"
#include "Class_02150284.h"

static u8 func_02150284(Class_02150284* arg0)
{
    PAINTSPLASH_FUNC(0x02150284, u8, arg0);
    return arg0->field_0x300.get();
}

VERIFY(0x02150284, func_02150284);

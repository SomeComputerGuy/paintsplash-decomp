#include "paintsplash.h"
#include "Class_021C1FD8.h"

static void func_021C1FD8(Class_021C1FD8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C1FD8, void, arg0, farg0);
    arg0->field_0x30AC = farg0;
}

VERIFY(0x021C1FD8, func_021C1FD8);

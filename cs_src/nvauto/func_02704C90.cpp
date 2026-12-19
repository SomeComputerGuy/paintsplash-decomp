#include "paintsplash.h"
#include "Class_02704C90.h"

static void func_02704C90(Class_02704C90* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C90, void, arg0, farg0);
    arg0->field_0x10 = farg0;
}

VERIFY(0x02704C90, func_02704C90);

#include "paintsplash.h"
#include "Class_02704C80.h"

static void func_02704C80(Class_02704C80* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C80, void, arg0, farg0);
    arg0->field_0x8 = farg0;
}

VERIFY(0x02704C80, func_02704C80);

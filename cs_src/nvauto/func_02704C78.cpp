#include "paintsplash.h"
#include "Class_02704C78.h"

static void func_02704C78(Class_02704C78* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C78, void, arg0, farg0);
    arg0->field_0x4 = farg0;
}

VERIFY(0x02704C78, func_02704C78);

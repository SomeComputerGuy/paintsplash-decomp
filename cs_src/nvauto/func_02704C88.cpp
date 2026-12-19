#include "paintsplash.h"
#include "Class_02704C88.h"

static void func_02704C88(Class_02704C88* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02704C88, void, arg0, farg0);
    arg0->field_0x1E8 = farg0;
}

VERIFY(0x02704C88, func_02704C88);

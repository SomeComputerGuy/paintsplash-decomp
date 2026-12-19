#include "paintsplash.h"
#include "Class_026EBEBC.h"

static void func_026EBECC(Class_026EBEBC* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026EBECC, void, arg0, farg0);
    arg0->field_0x50 = farg0;
}

VERIFY(0x026EBECC, func_026EBECC);

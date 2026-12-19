#include "paintsplash.h"
#include "Class_02704C6C.h"

static void func_02704C6C(Class_02704C6C* arg0)
{
    PAINTSPLASH_FUNC(0x02704C6C, void, arg0);
    gabi::call<void>(0x026FCCBC, (s32)arg0->field_0x38.get());
}

VERIFY(0x02704C6C, func_02704C6C);

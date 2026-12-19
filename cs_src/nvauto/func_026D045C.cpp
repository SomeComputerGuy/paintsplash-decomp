#include "paintsplash.h"
#include "Class_026D045C.h"

static void func_026D045C(Class_026D045C* arg0)
{
    PAINTSPLASH_FUNC(0x026D045C, void, arg0);
    gabi::call<void>(0x026D0434, (s32)arg0->field_0x0.get());
}

VERIFY(0x026D045C, func_026D045C);

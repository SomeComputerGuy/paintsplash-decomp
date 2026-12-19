#include "paintsplash.h"
#include "Class_100925AC.h"

static void func_026371B4(Class_100925AC* arg0)
{
    PAINTSPLASH_FUNC(0x026371B4, void, arg0);
    gabi::call<void>(0x024140A0, (s32)arg0->field_0x10.get());
}

VERIFY(0x026371B4, func_026371B4);

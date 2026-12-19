#include "paintsplash.h"
#include "Class_100925C4.h"

static void func_026371BC(Class_100925C4* arg0)
{
    PAINTSPLASH_FUNC(0x026371BC, void, arg0);
    gabi::call<void>(0x0241406C, (s32)arg0->field_0x10.get());
}

VERIFY(0x026371BC, func_026371BC);

#include "paintsplash.h"
#include "Class_10092A80.h"

static void func_026372DC(Class_10092A80* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026372DC, void, arg0, arg1);
    arg0->field_0xF8 = (s8)((s8)arg1);
}

VERIFY(0x026372DC, func_026372DC);

#include "paintsplash.h"
#include "Class_021E5DCC.h"

static void func_021E5DCC(Class_021E5DCC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021E5DCC, void, arg0, arg1);
    arg0->field_0x54 = (s32)(arg1);
}

VERIFY(0x021E5DCC, func_021E5DCC);

#include "paintsplash.h"
#include "Class_024435C8.h"

static void func_024435C8(Class_024435C8* arg0)
{
    PAINTSPLASH_FUNC(0x024435C8, void, arg0);
    gabi::call<s32>(0x02452A6C, gabi::load<s32>(arg0->field_0x38.get() + 0x80), 0x10048708, 0x100486EC);
    gabi::call<s32>(0x02452A6C, gabi::load<s32>(arg0->field_0x38.get() + 0x80), 0x100486FC, 0x10048714);
    gabi::call<s32>(0x0245204C, (s32)(arg0->field_0x38.get() + 0x50), 0x10048724);
    arg0->field_0x40 = 4;
}

VERIFY(0x024435C8, func_024435C8);

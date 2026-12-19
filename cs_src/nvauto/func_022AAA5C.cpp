#include "paintsplash.h"
#include "Class_022A9200.h"

static void func_022AAA5C(Class_022A9200* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AAA5C, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::load<s32>(arg1 + 4));
    gabi::store<s8>(gabi::ea(arg0) + 0x64, (s8)1);
    if (gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28) != 0) {
        arg0->field_0x30 = (s32)(gabi::load<s32>(gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x28) + 0x14));
        gabi::call<s32>(0x0225D560, gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28));
        gabi::call<s32>(0x02264204, gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28), 0x1002D98C, 0, 0);
        return;
    }
    arg0->field_0x30 = 0;
    gabi::call<s32>(0x0225D560, gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28));
    gabi::call<s32>(0x02264204, gabi::call<s32>(0x0226DBCC, gabi::ea(arg0) + 0x28), 0x1002D98C, 0, 0);
}

VERIFY(0x022AAA5C, func_022AAA5C);

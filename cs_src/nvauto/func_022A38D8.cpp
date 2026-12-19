#include "paintsplash.h"
#include "Class_022A38D8.h"
#include "g_globals.h"

static void func_022A38D8(Class_022A38D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A38D8, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x50.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02387890, temp_r3);
        arg0->field_0x50 = 0;
    }
    gabi::call<s32>(0x02264E74, gabi::call<s32>(0x0226DBCC, arg1), 0);
    gabi::call<s32>(0x022631FC, gabi::call<s32>(0x0226DBCC, arg1), g_1002BD20.get());
    gabi::call<s32>(0x02266D68, gabi::call<s32>(0x0226DBCC, arg1));
    gabi::call<s32>(0x02263120, gabi::call<s32>(0x0226DBCC, arg1), g_1002BD24.get());
    gabi::call<s32>(0x0226396C, gabi::call<s32>(0x0226DBCC, arg1), 0x1002C97C);
    gabi::store<s32>(arg1, 0);
    gabi::store<s32>(arg1 + 4, 0);
}

VERIFY(0x022A38D8, func_022A38D8);

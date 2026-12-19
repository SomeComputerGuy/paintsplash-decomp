#include "paintsplash.h"
#include "Class_02600EDC.h"
#include "g_globals.h"

static void func_02600CB0(Class_02600EDC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02600CB0, void, arg0, arg1);
    if ((s32)arg0->field_0x200.get() != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x204, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x1FC, 0);
        gabi::store<u8>(gabi::ea(arg0) + 0x200, 0u);
        gabi::store<s8>(gabi::ea(arg0) + 0x201, (s8)1);
        gabi::store<f32>(gabi::ea(arg0) + 0x208, g_1008CF44.get());
        gabi::store<s8>(gabi::ea(arg0) + 0x230, (s8)1);
    }
}

VERIFY(0x02600CB0, func_02600CB0);

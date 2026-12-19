#include "paintsplash.h"
#include "Class_021896F4.h"
#include "g_globals.h"

static void func_021896F4(Class_021896F4* arg0)
{
    PAINTSPLASH_FUNC(0x021896F4, void, arg0);
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = g_1001E530.get(); temp_f30 = g_1001DCA0.get();
    gabi::call<void>(0x025A1B34, 0x1001F080, 0x1001F09C, 0, 0x21, temp_f30, temp_f30, temp_f31);
    gabi::call<void>(0x025A1B34, 0x1001F080, 0x1001F0B0, 0, 0x21, temp_f30, temp_f30, temp_f31);
    temp_r3 = gabi::ea(arg0) + 0x288;
    if (gabi::load<s32>(arg0->field_0x1C.get() + 0x2C24) > 0) {
        gabi::call<void>(0x02631F64, temp_r3, 0x1001F084, 0, 0, 0);
        arg0->field_0x1F34 = (s32)((s32)((s32)arg0->field_0x1F34.get() & 0xFFFFEFFFu));
        return;
    }
    gabi::call<void>(0x02631F64, temp_r3, 0x1001F090, 0, 0, 0);
}

VERIFY(0x021896F4, func_021896F4);

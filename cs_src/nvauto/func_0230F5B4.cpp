#include "paintsplash.h"
#include "Class_0230F69C.h"
#include "g_globals.h"

static void func_0230F5B4(Class_0230F69C* arg0)
{
    PAINTSPLASH_FUNC(0x0230F5B4, void, arg0);
    f32 temp_f1;

    temp_f1 = g_100365E8.get();
    gabi::call<s32>(0x025A1B34, 0x100365F0, 0x10036604, 0, 0x21, temp_f1, temp_f1, g_100365EC.get());
    arg0->field_0xC = 2;
}

VERIFY(0x0230F5B4, func_0230F5B4);

#include "paintsplash.h"
#include "Class_02181E8C.h"
#include "g_globals.h"

static void func_02181E8C(Class_02181E8C* arg0)
{
    PAINTSPLASH_FUNC(0x02181E8C, void, arg0);
    if ((s32)arg0->field_0x4C0.get() >= 0x14) {
        arg0->field_0x4F0 = (s32)(gabi::load<s32>(g_100B5F54.get() + 0x114));
        gabi::call<void>(0x02211748, (s32)g_100B5F54.get());
        arg0->field_0x4C0 = 0;
    }
}

VERIFY(0x02181E8C, func_02181E8C);

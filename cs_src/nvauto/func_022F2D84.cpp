#include "paintsplash.h"
#include "Class_022F2B88.h"
#include "g_globals.h"

static void func_022F2D84(Class_022F2B88* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022F2D84, void, arg0, farg0);
    if ((s32)arg0->field_0x0.get() != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
        gabi::store<f32>(gabi::ea(arg0) + 4, farg0);
        gabi::store<f32>(gabi::ea(arg0) + 8, farg0);
        if (!(farg0 > g_100349C8.get())) {
            gabi::call<s32>(0x022F55E0, (s32)arg0->field_0x0.get(), (s32)arg0->field_0xC.get(), 1);
        }
        gabi::call<s32>(0x022F506C, (s32)arg0->field_0x0.get());
    }
}

VERIFY(0x022F2D84, func_022F2D84);

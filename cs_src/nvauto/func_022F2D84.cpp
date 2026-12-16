#include "paintsplash.h"

static void func_022F2D84(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022F2D84, void, arg0, farg0);
    if (gabi::load<s32>(arg0) != 0) {
        gabi::store<s32>(arg0 + 0x10, 0);
        gabi::store<f32>(arg0 + 4, farg0);
        gabi::store<f32>(arg0 + 8, farg0);
        if (!(farg0 > gabi::load<f32>(0x100349C8u))) {
            gabi::call<s32>(0x022F55E0, gabi::load<s32>(arg0), gabi::load<s32>(arg0 + 0xC), 1);
        }
        gabi::call<s32>(0x022F506C, gabi::load<s32>(arg0));
    }
}

VERIFY(0x022F2D84, func_022F2D84);

#include "paintsplash.h"
#include "Class_022F7348.h"

static void func_022F7348(Class_022F7348* arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022F7348, void, arg0, farg0, farg1);
    if ((s32)arg0->field_0x4.get() == 0) {
        gabi::call<s32>(0x022F701C, gabi::ea(arg0));
        gabi::call<s32>(0x022F7100, (s32)arg0->field_0x0.get());
        gabi::store<f32>(gabi::ea(arg0) + 0xB0, farg0);
        gabi::store<f32>(gabi::ea(arg0) + 0xB4, farg1);
        gabi::store<u8>(gabi::ea(arg0) + 4, 1u);
    }
}

VERIFY(0x022F7348, func_022F7348);

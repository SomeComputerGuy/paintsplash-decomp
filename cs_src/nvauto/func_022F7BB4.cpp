#include "paintsplash.h"
#include "Class_022F7BB4.h"

static void func_022F7BB4(Class_022F7BB4* arg0)
{
    PAINTSPLASH_FUNC(0x022F7BB4, void, arg0);
    u32 var_r30;

    var_r30 = gabi::load<u32>((s32)arg0->field_0x0.get());
    if (var_r30 != 0u) {
        do {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r30 + 0x18) + 0x64), var_r30);
            var_r30 = (u32)gabi::call<s32>(0x022F7884, gabi::ea(arg0), (s32)var_r30);
        } while (var_r30 != 0u);
    }
}

VERIFY(0x022F7BB4, func_022F7BB4);

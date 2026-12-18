#include "paintsplash.h"

static void func_0241C294(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0241C294, void, arg0, arg1, arg2, arg3);
    f64 dVar1;
    f64 dVar2;

    dVar2 = (f64)gabi::load<f32>(0x10044B68u); dVar1 = (f64)gabi::load<f32>(0x10044C14u);
    if (arg1 == 0) {
        if (gabi::load<s8>((u32)(arg0 + 0x1a0)) != '\0') {
            if ((arg3 & 2u) != 0) {
                gabi::call<void>(0x0238DCCC, arg2, 0x10044db8, 0, 0);
                gabi::call<void>(0x025A1B34, 0x10044db4, 0x10044dc4, 0, 0x21, (f32)dVar2, (f32)dVar2, (f32)dVar1);
                return;
            }
            if ((arg3 & 0x10u) == 0) {
                gabi::call<void>(0x0238DCCC, arg2, 0x10044de4, 0, 0);
                return;
            }
            gabi::call<void>(0x0238DCCC, arg2, 0x10044dd8, 0, 0);
            gabi::call<void>(0x0238DCCC, arg2, 0x10044df0, 1, 0);
            return;
        }
    } else if (arg1 == 1) {
        if (gabi::load<s8>((u32)(arg0 + 0x1a0)) == '\0') {
            if ((arg3 & 2u) != 0) {
                gabi::call<void>(0x0238DCCC, arg2, 0x10044e00, 1, 0);
                gabi::call<void>(0x025A1B34, 0x10044db4, 0x10044dc4, 0, 0x21, (f32)dVar2, (f32)dVar2, (f32)dVar1);
                return;
            }
            if ((arg3 & 0x10u) != 0) {
                gabi::call<void>(0x0238DCCC, arg2, 0x10044e10, 0, 0);
                gabi::call<void>(0x0238DCCC, arg2, 0x10044e1c, 1, 0);
                return;
            }
            gabi::call<void>(0x0238DCCC, arg2, 0x10044e2c, 1, 0);
        }
    }
    return;
}

VERIFY(0x0241C294, func_0241C294);

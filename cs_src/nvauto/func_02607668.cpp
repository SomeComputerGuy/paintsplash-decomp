#include "paintsplash.h"

static void func_02607668(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02607668, void, arg0, arg1);
    f64 dVar1;
    f64 dVar2;

    if (arg1 != gabi::load<s32>((u32)(arg0 + 0x114))) {
        dVar2 = (f64)gabi::load<f32>(0x1008D0FCu); dVar1 = (f64)gabi::load<f32>(0x1008D0F8u);
        if (arg1 == 0) {
            gabi::call<void>(0x026323AC, arg0 + 0x18, 1, gabi::load<f32>(0x1008D0FCu));
            gabi::store<u32>((u32)(arg0 + 0x114), 0u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else if (arg1 == 2) {
            gabi::call<void>(0x026323AC, arg0 + 0x18, 2, gabi::load<f32>(0x1008D0FCu));
            gabi::store<u32>((u32)(arg0 + 0x114), 2u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else if (arg1 == 4) {
            gabi::call<void>(0x026323AC, arg0 + 0x18, 3, gabi::load<f32>(0x1008D0FCu));
            gabi::call<void>(0x025A1B34, 0x1008d9b0, 0x1008d984, 0, 0x21, (f32)dVar1, (f32)dVar1, (f32)dVar2);
            gabi::store<u32>((u32)(arg0 + 0x114), 4u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else if (arg1 == 5) {
            gabi::call<void>(0x02631F64, arg0 + 0x18, 0x1008d9a0, 4, 0, 0);
            gabi::store<u32>((u32)(arg0 + 0x114), 5u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else if (arg1 == 6) {
            gabi::call<void>(0x026323AC, arg0 + 0x18, 5, gabi::load<f32>(0x1008D0FCu));
            gabi::store<u32>((u32)(arg0 + 0x114), 6u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else if (arg1 == 8) {
            gabi::call<void>(0x026323AC, arg0 + 0x18, 6, gabi::load<f32>(0x1008D0FCu));
            gabi::store<u32>((u32)(arg0 + 0x114), 8u);
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
        } else {
            if (arg1 == 10) {
                gabi::call<void>(0x02631F64, arg0 + 0x18, 0x1008d980, 0, 0, 0);
            }
            gabi::store<f32>((u32)(arg0 + 0x118), (f32)dVar1);
            gabi::store<s32>((u32)(arg0 + 0x114), arg1);
        }
    }
    return;
}

VERIFY(0x02607668, func_02607668);

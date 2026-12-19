#include "paintsplash.h"
#include "Class_0214EE90.h"

struct Frame_0214EE90 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0214EE90(Class_0214EE90* arg0)
{
    PAINTSPLASH_FUNC(0x0214EE90, void, arg0);
    gabi::Local<Frame_0214EE90> frame;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r27;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)arg0->field_0x9.get() != 0) {
        var_r27 = 0;
        if ((s32)arg0->field_0x88C.get() > 0) {
            var_r28 = 0; temp_r29 = gabi::ea(arg0) + 0x18;
            do {
                temp_r3 = gabi::load<s32>(temp_r29 + var_r28);
                if (temp_r3 != 0) {
                    callRet0 = gabi::call<s32>(0x02135090, temp_r3);
                    callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(callRet0 + 4) + 0x64));
                    if (callRet1 == 0) {
                        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
                        gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r29 + var_r28));
                        gabi::call<void>(0x0214ED60, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
                    }
                }
                var_r27 += 1;
                var_r28 += 4;
            } while (var_r27 < (s32)arg0->field_0x88C.get());
        }
        var_r31 = 0;
        if ((s32)arg0->field_0x88C.get() > 0) {
            var_r28_2 = 0;
            do {
                temp_r3_2 = gabi::load<s32>(gabi::ea(arg0) + 0x18 + var_r28_2);
                if (temp_r3_2 != 0) {
                    callRet2 = gabi::call<s32>(0x02135090, temp_r3_2);
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet2 + 4) + 0x4C));
                }
                var_r31 += 1;
                var_r28_2 += 4;
            } while (var_r31 < (s32)arg0->field_0x88C.get());
        }
    }
}

VERIFY(0x0214EE90, func_0214EE90);

#include "paintsplash.h"
#include "Class_1001F9F4.h"
#include "g_globals.h"

struct Frame_021828C0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_021828C0(Class_1001F9F4* arg0)
{
    PAINTSPLASH_FUNC(0x021828C0, void, arg0);
    gabi::Local<Frame_021828C0> frame;
    s32 temp_r29;
    s32 var_r27;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    if ((s32)arg0->field_0x9.get() != 0) {
        var_r27 = 0; temp_r29 = gabi::ea(arg0) + 0x18; var_r31 = 9;
        do {
            temp_r3 = gabi::load<u32>(temp_r29 + var_r27);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24), temp_r3);
                temp_r3_2 = gabi::load<u32>(temp_r29 + var_r27);
                if (temp_r3_2 != 0u) {
                    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
                }
                gabi::store<s32>(temp_r29 + var_r27, 0);
            }
            var_r31 -= 1;
            var_r27 += 4;
        } while (var_r31 != 0);
        callRet0 = gabi::call<s32>(0x025DDE50);
        if (callRet0 == 0) {
            callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x178);
            if (callRet1 != 0) {
                gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x178.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x17C.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x180.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0x184.get());
                gabi::call<void>(0x025E5568, (s32)g_100B5F7C.get(), (s32)gabi::ea(frame.get()->sp8));
            }
            gabi::store<s32>(gabi::ea(arg0) + 0x178, 0); gabi::store<s32>(gabi::ea(arg0) + 0x17C, 0);
        }
        gabi::call<void>(0x02130294, gabi::ea(arg0) + 8);
    }
}

VERIFY(0x021828C0, func_021828C0);

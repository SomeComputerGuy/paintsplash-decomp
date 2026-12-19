#include "paintsplash.h"
#include "Class_02260238.h"

static void func_02260238(Class_02260238* arg0)
{
    PAINTSPLASH_FUNC(0x02260238, void, arg0);
    s32 temp_r10;
    s32 temp_r30;
    u32 temp_r0;
    u32 temp_r10_2;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0225A598, gabi::ea(arg0));
    temp_r30 = gabi::call<s32>(0x021C888C, gabi::load<s32>(callRet0 + 0x98));
    callRet1 = gabi::call<s32>(0x0225C8D8, gabi::ea(arg0), 2);
    if (callRet1 == 0 && gabi::call<s32>(0x0225C8D8, gabi::ea(arg0), 0x80) == 0 && ((temp_r0 = arg0->field_0x538.get()), (0x0E000010 & temp_r0) == 0 != 0) && !((s32)arg0->field_0x4EC.get() & 0x08000000)) {
        if (temp_r0 >> 5 & 1) {
            arg0->field_0x3C0 = (s32)((s32)arg0->field_0x3C0.get() + 1);
        }
        if (temp_r30 != 0) {
            temp_r10 = gabi::load<s32>(temp_r30 + 0x84) | 2;
            gabi::store<s32>(temp_r30 + 0x84, temp_r10);
            gabi::store<s32>(temp_r30 + 0x84, temp_r10 & ~4 | arg0->field_0x64A.get() << 2 & 4);
            gabi::store<s32>(temp_r30 + 0x88, (s32)(gabi::load<s32>(temp_r30 + 0x88) & ~0x80000000u | arg0->field_0x64B.get() << 0x1F));
            gabi::store<f32>(temp_r30 + 0x8C, arg0->field_0x374.get());
            temp_r10_2 = arg0->field_0x378.get();
            if (temp_r10_2 >= 1) {
                if (temp_r10_2 != 1) {
                    return;
                }
                gabi::store<s32>(temp_r30 + 0x88, gabi::load<s32>(temp_r30 + 0x88) | 0x40000000);
                gabi::store<s32>(temp_r30 + 0x84, (s32)(gabi::load<s32>(temp_r30 + 0x84) & 0xFFFFFFFEu));
                return;
            }
            gabi::store<s32>(temp_r30 + 0x88, (s32)(gabi::load<s32>(temp_r30 + 0x88) & 0xBFFFFFFFu));
            gabi::store<s32>(temp_r30 + 0x84, gabi::load<s32>(temp_r30 + 0x84) | 1);
        }
    } else if (temp_r30 != 0) {
        gabi::store<s32>(temp_r30 + 0x88, gabi::load<s32>(temp_r30 + 0x88) & 0x3FFFFFFF);
        gabi::store<s32>(temp_r30 + 0x84, (s32)(gabi::load<s32>(temp_r30 + 0x84) & 0xFFFFFFF8u));
    }
}

VERIFY(0x02260238, func_02260238);

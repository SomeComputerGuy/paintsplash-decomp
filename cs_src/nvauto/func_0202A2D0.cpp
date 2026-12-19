#include "paintsplash.h"
#include "Class_0202A2D0.h"

struct Frame_0202A2D0 {
    u8 sp8[0x10];
    u8 sp18[0x10];
    u8 sp28[0x14];
};

static s32 func_0202A2D0(Class_0202A2D0* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0202A2D0, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_0202A2D0> frame;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 var_r27;
    s32 callRet0;
    s32 callRet1;

    if (arg3 != 0) {
        gabi::store<s32>(arg3, 0);
    }
    if (arg4 != 0) {
        gabi::store<s32>(arg4, 0);
    }
    if (arg5 != 0) {
        gabi::store<s8>(arg5, (s8)0);
    }
    gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp8), arg1);
    var_r27 = gabi::call<s32>(0x02048A1C, (s32)arg0->field_0xC.get() + 0x314, arg2, (s32)gabi::ea(frame.get()->sp8));
    if (var_r27 != 0) {
        if (arg5 != 0) {
            gabi::store<s8>(arg5, (s8)1);
            if (arg3 != 0) {
                goto block_19;
            }
        } else {
            goto block_18;
        }
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        return 1;
    }
    callRet0 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp18), arg1);
    temp_r31 = gabi::call<s32>(0x02049D5C, gabi::ea(arg0) + 0x3C, arg2, callRet0);
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
    if (temp_r31 != 0 && (s32)gabi::load<u8>(temp_r31 + 0x3A) == 0) {
        if (arg3 != 0) {
            gabi::store<s32>(arg3, gabi::load<s32>(temp_r31 + 0x1C));
        }
        if (arg4 != 0) {
            gabi::store<s32>(arg4, temp_r31);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
            return 1;
        }
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        return 1;
    }
    temp_r31_2 = (s32)arg0->field_0x10.get();
    if (temp_r31_2 != 0) {
        callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp28), arg1);
        var_r27 = gabi::call<s32>(0x02048A1C, temp_r31_2 + 0xCC, arg2, callRet1);
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp28), 2);
        if (var_r27 != 0) {
block_18:
            if (arg3 != 0) {
block_19:
                gabi::store<s32>(arg3, var_r27);
            }
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
            return 1;
        }
    }
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
    return 0;
}

VERIFY(0x0202A2D0, func_0202A2D0);

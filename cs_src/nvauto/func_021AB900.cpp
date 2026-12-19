#include "paintsplash.h"
#include "Class_10020D80.h"
#include "g_globals.h"

static void func_021AB900(Class_10020D80* arg0)
{
    PAINTSPLASH_FUNC(0x021AB900, void, arg0);
    s32 var_ctr;
    s32 var_ctr_2;
    u32 temp_r29;
    u32 temp_r30;
    u32 var_r12;
    u32 var_r8;

    gabi::call<void>(0x021B6400, gabi::ea(arg0));
    temp_r29 = (u32)(gabi::ea(arg0) + 0x2BB4); var_ctr = 0x64; var_r8 = (u32)(gabi::ea(arg0) + 0x2BB0);
    do {
        gabi::store<s32>(var_r8 + 4, 0);
        var_r8 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r12 = (u32)(gabi::ea(arg0) + 0x33C4); var_ctr_2 = 0x10; temp_r30 = (u32)(gabi::ea(arg0) + 0x3418);
    do {
        gabi::store<s32>(var_r12 + 0xA4, 0);
        var_r12 += 0xA4;
        gabi::store<s8>(var_r12 + 4, (s8)0);
        var_ctr_2 -= 1;
    } while (var_ctr_2 != 0);
    gabi::store<s8>(temp_r29 + 0x4E4, (s8)0); gabi::store<s8>(temp_r29 + 0x4A4, (s8)0); gabi::store<s8>(temp_r29 + 0x464, (s8)0); gabi::store<s8>(temp_r29 + 0x424, (s8)0); gabi::store<s8>(temp_r29 + 0x5E4, (s8)0); gabi::store<s8>(temp_r29 + 0x5A4, (s8)0); gabi::store<s8>(temp_r29 + 0x564, (s8)0); gabi::store<s8>(temp_r29 + 0x604, (s8)0); gabi::store<s8>(temp_r29 + 0x544, (s8)0); gabi::store<s8>(temp_r29 + 0x584, (s8)0); gabi::store<s8>(temp_r29 + 0x5C4, (s8)0); gabi::store<s8>(temp_r29 + 0x504, (s8)0); gabi::store<s8>(temp_r29 + 0x444, (s8)0); gabi::store<s8>(temp_r29 + 0x484, (s8)0); gabi::store<s32>(temp_r29 + 0x41C, 0); gabi::store<s32>(temp_r29 + 0x420, 0); gabi::store<s32>(temp_r29 + 0x624, 0); gabi::store<s32>(temp_r29 + 0x628, 0); gabi::store<s32>(temp_r29 + 0x62C, 0); gabi::store<s32>(temp_r29 + 0x630, 0); gabi::store<s32>(temp_r29 + 0x634, 0); gabi::store<s32>(temp_r29 + 0x638, 0); gabi::store<s32>(temp_r29 + 0x63C, 0); gabi::store<s32>(temp_r29 + 0x640, 0); gabi::store<s32>(temp_r29 + 0x644, 0); gabi::store<s32>(temp_r29 + 0x648, 0); gabi::store<s32>(temp_r29 + 0x64C, 0); gabi::store<s32>(temp_r29 + 0x650, 0); gabi::store<s32>(temp_r29 + 0x654, 0); gabi::store<s32>(temp_r29 + 0x658, 0); gabi::store<s32>(temp_r29 + 0x65C, 0); gabi::store<s32>(temp_r29 + 0x660, 0); gabi::store<s32>(temp_r29 + 0x664, 0); gabi::store<s32>(temp_r29 + 0x668, 0); gabi::store<s32>(temp_r29 + 0x66C, 0); gabi::store<s32>(temp_r29 + 0x670, 0); gabi::store<s32>(temp_r29 + 0x67C, 0); gabi::store<s32>(temp_r29 + 0x680, 0); gabi::store<s32>(temp_r29 + 0x674, 0); gabi::store<s32>(temp_r29 + 0x678, 0); gabi::store<s32>(temp_r29 + 0x684, 0); gabi::store<s32>(temp_r29 + 0x688, 0); gabi::store<s32>(temp_r29 + 0x68C, 0); gabi::store<s32>(temp_r29 + 0x690, 0); gabi::store<s8>(temp_r29 + 0x524, (s8)0); gabi::store<s8>(temp_r29 + 0x4C4, (s8)0); gabi::store<s32>(temp_r29 + 0x694, 0); gabi::store<s32>(temp_r29 + 0x698, 0); gabi::store<s32>(temp_r29 + 0x69C, 0); gabi::store<s32>(temp_r29 + 0x6A0, 0); gabi::store<s32>(temp_r29 + 0x850, 0); gabi::store<s8>(temp_r29 + 0x830, (s8)0); gabi::store<s32>(temp_r29 + 0x6A4, 0); gabi::store<s32>(temp_r29 + 0x6A8, 0); gabi::store<s32>(temp_r29 + 0x854, 0); gabi::store<s16>(temp_r29 + 0x7F0, (s16)0); gabi::store<s32>(temp_r29 + 0x858, 0);
    gabi::store<s32>(temp_r30 + 0xA90, 0);
    arg0->field_0x3418 = 0;
    gabi::store<s32>(temp_r30 + 4, 0);
    gabi::store<s32>(temp_r29 + 0x860, 0);
    gabi::call<void>(0x0213857C, gabi::ea(arg0) + 0x3B0);
    gabi::call<void>(0x0213857C, gabi::ea(arg0) + 0x1640);
    gabi::call<void>(0x0274DF3C, (s32)(temp_r29 + 0x2D0), 0xA);
    gabi::store<s8>(temp_r29 + 0x2F8, (s8)0);
    arg0->field_0x1EC = g_10020C04.get();
    gabi::store<s32>(temp_r30 + 0x48, 0); gabi::store<s32>(temp_r30 + 0x34, 0); gabi::store<s32>(temp_r30 + 0x38, 0); gabi::store<s32>(temp_r30 + 0x3C, 0);
    gabi::store<u8>(temp_r29 + 0x7B0, g_10020C08.get());
    gabi::store<s32>(temp_r29 + 0x7D0, (s32)g_10020C0C.get());
    gabi::store<u8>(temp_r29 + 0x7D4, g_10020C10.get());
}

VERIFY(0x021AB900, func_021AB900);

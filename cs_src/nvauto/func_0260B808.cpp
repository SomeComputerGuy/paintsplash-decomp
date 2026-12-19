#include "paintsplash.h"
#include "Class_0260C7E4.h"
#include "g_globals.h"

static void func_0260B808(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260B808, void, arg0);
    f32 temp_f31;
    s32 temp_r12;
    s32 temp_r31;
    s32 temp_r31_2;

    gabi::call<void>(0x026303B4, (s32)arg0->field_0x48.get());
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E698, 0x1008E674, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E6B8, 0x1008E684, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E750, 0x1008E684, 0);
    temp_r31 = (s32)arg0->field_0x48.get();
    gabi::call<void>(0x02632258, temp_r31, 0x1008E6B8, 0);
    gabi::call<void>(0x02632344, temp_r31, 0x1008E6B8, 0, (f32)gabi::cpu->f[1].ps0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E75C, 0x1008E76C, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E700, 0x1008E710, 0);
    gabi::call<void>(0x02632544, (s32)arg0->field_0x48.get(), 0x1008E7EC);
    temp_f31 = g_1008E588.get();
    gabi::call<void>(0x02631B5C, (s32)arg0->field_0x48.get(), 0x1008E75C, temp_f31, temp_f31, g_1008E668.get());
    gabi::call<void>(0x02631B5C, (s32)arg0->field_0x48.get(), 0x1008E778, temp_f31, temp_f31, g_1008E66C.get());
    gabi::call<void>(0x02631F64, (s32)arg0->field_0x48.get(), 0x1008E688, 0, 0, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E6C4, 0x1008E690, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E6D0, 0x1008E674, 0);
    gabi::call<void>(0x026318A8, (s32)arg0->field_0x48.get(), 0x1008E6D0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E700, 0x1008E710, 0);
    temp_r31_2 = (s32)g_10092A74.get();
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E71C, 0x1008E6A0, 0x1008E728, temp_r31_2, 0, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E784, 0x1008E6A0, 0x1008E728, temp_r31_2, 0, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E794, 0x1008E6A0, 0x1008E7A4, temp_r31_2, 0, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E7B4, 0x1008E6A0, 0x1008E734, temp_r31_2, 1, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E7B4, 0x1008E67C, 0x1008E734, temp_r31_2, 1, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E750, 0x1008E6A0, 0x1008E7C0, temp_r31_2, 2, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E750, 0x1008E67C, 0x1008E7C0, temp_r31_2, 2, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E6B8, 0x1008E6A0, 0x1008E7D0, temp_r31_2, 2, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E6B8, 0x1008E67C, 0x1008E7D0, temp_r31_2, 2, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E740, 0x1008E7E0, 0x1008E6DC, temp_r31_2, 1, 0, -1, temp_f31);
    gabi::call<void>(0x02633A30, (s32)arg0->field_0x48.get(), 0x1008E740, 0x1008E6E8, 0x1008E6DC, temp_r31_2, 1, 0, -1, temp_f31);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E71C, 0x1008E674, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E784, 0x1008E674, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E7B4, 0x1008E674, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E75C, 0x1008E76C, 0);
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E794, 0x1008E674, 0);
    gabi::call<void>(0x0263263C, (s32)arg0->field_0x48.get(), 0, 0x1008E71C, 0x1008E6A8, 0x101669F0);
    gabi::call<void>(0x0263263C, (s32)arg0->field_0x48.get(), 0, 0x1008E784, 0x1008E6A8, 0x101669F0);
    gabi::call<void>(0x0263263C, (s32)arg0->field_0x48.get(), 1, 0x1008E7B4, 0x1008E6A8, 0x101669F0);
    gabi::call<void>(0x02632B1C, (s32)arg0->field_0x48.get(), 2, 0x1008E75C, 0x1008E6A8);
    gabi::call<void>(0x0263263C, (s32)arg0->field_0x48.get(), 3, 0x1008E794, 0x1008E6A8, 0x101669F0);
    gabi::call<void>(0x02631B5C, (s32)arg0->field_0x48.get(), 0x1008E6F4, temp_f31, temp_f31, g_1008E670.get());
    gabi::call<void>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008E6F4, 0x1008E6B0, 0);
    gabi::call<void>(0x026318A8, (s32)arg0->field_0x48.get(), 0x1008E6F4);
    gabi::call<void>(0x026318A8, (s32)arg0->field_0x48.get(), 0x1008E794);
    gabi::call<void>(0x0260B5E4, gabi::ea(arg0));
    temp_r12 = (s32)arg0->field_0x48.get();
    gabi::store<s32>(temp_r12 + 0xE0, gabi::load<s32>(temp_r12 + 0xE0) | 4);
    gabi::call<void>(0x0260B800, gabi::ea(arg0));
    gabi::store<s8>(gabi::ea(arg0) + 0x108, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x109, (s8)1);
}

VERIFY(0x0260B808, func_0260B808);

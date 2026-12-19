#include "paintsplash.h"
#include "Class_0261317C.h"

static void func_0261317C(Class_0261317C* arg0)
{
    PAINTSPLASH_FUNC(0x0261317C, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x54.get(), 0x1008FCC8, 0, 0, 0);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x54.get(), 0x1008FCB0, 0x1008FCBC, 1);
    temp_r12 = (s32)arg0->field_0x54.get();
    gabi::store<s32>(temp_r12 + 0xE0, gabi::load<s32>(temp_r12 + 0xE0) | 4);
}

VERIFY(0x0261317C, func_0261317C);

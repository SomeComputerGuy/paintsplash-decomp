#include "paintsplash.h"
#include "Class_0248B624.h"
#include "g_globals.h"

static void func_0248B624(Class_0248B624* arg0)
{
    PAINTSPLASH_FUNC(0x0248B624, void, arg0);
    s32 temp_r10;
    s32 temp_r9;
    s32 callRet0;

    temp_r9 = (s32)arg0->field_0x0.get(); temp_r10 = (s32)arg0->field_0x4.get();
    gabi::store<s32>(0x100D69E8u, temp_r9); gabi::store<s32>(0x100D69ECu, temp_r10);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0248B624, func_0248B624);

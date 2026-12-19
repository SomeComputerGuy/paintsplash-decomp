#include "paintsplash.h"
#include "Class_023A5974.h"
#include "g_globals.h"

static void func_023A4AD8(Class_023A5974* arg0)
{
    PAINTSPLASH_FUNC(0x023A4AD8, void, arg0);
    u32 temp_r30;
    f32 callRet0;

    temp_r30 = arg0->mLinked.get();
    callRet0 = gabi::call<f32>(0x023A03F8, gabi::ea(arg0));
    gabi::store<f32>(temp_r30 + 0x108, gabi::fmuls_ppc(g_100B5244.get(), callRet0));
    gabi::store<s32>(arg0->mLinked.get() + 0x10C, (s32)g_100B5248.get());
    gabi::store<s32>(arg0->mLinked.get() + 0x110, (s32)g_100B524C.get());
    gabi::call<void>(0x023A3D98, gabi::ea(arg0));
}

VERIFY(0x023A4AD8, func_023A4AD8);

#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_02671894(Class_021C74B4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02671894, void, arg0, arg1, arg2);
    gabi::call_ptr<void>(gabi::load<u32>(arg0->mTable.get() + 0x6C), gabi::ea(arg0));
    gabi::call<s32>(0x0266EF84, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F10C, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F294, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F41C, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F5A4, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F72C, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266F8B4, gabi::ea(arg0), arg1, arg2);
    gabi::call<s32>(0x0266FA3C, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x02671894, func_02671894);

#include "paintsplash.h"
#include "Class_025C74C8.h"
#include "g_globals.h"

static void func_025C74C8(Class_025C74C8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025C74C8, void, arg0, farg0);
    gabi::call<s32>(0x025C37D8, gabi::ea(arg0), farg0);
    gabi::call<s32>(0x025BC288, (s32)arg0->field_0x378.get(), g_10087EFC.get());
    gabi::store<s8>(0x100B5BB0u, (s8)0);
}

VERIFY(0x025C74C8, func_025C74C8);

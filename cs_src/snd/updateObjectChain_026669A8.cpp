#include "paintsplash.h"
#include "Class_02665EF8.h"

static void updateObjectChain_026669A8(Class_02665EF8* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x026669A8, void, obj, arg2);
    u32 res = gabi::call<u32>(0x0266AEF4, obj->field_0x0.get());
    u32 res2 = gabi::call<u32>(0x02651940, res, arg2);
    gabi::call<void>(0x02666990, obj, res2);
}

VERIFY(0x026669A8, updateObjectChain_026669A8);

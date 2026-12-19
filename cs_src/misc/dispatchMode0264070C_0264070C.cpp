#include "paintsplash.h"
#include "Class_026417A8.h"

static void dispatchMode0264070C(Class_026417A8* object, s32 mode)
{
    PAINTSPLASH_FUNC(0x0264070C, void, object, mode);
    u32 resolved = gabi::call<u32>(0x02660E04, object->field_0x0.get());
    u32 subObject = gabi::load<u32>(resolved + 0x78u);
    if (mode == 1) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 2u, object->field_0x20.get());
        }
    }
    if (mode == 3) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 0u, 4u);
        }
    }
    if (mode == 5) {
        if (gabi::call<s32>(0x02358510, subObject, 0u) != 0) {
            gabi::call<void>(0x0263FF98, object, 0u, 4u);
        }
    }
}

VERIFY(0x0264070C, dispatchMode0264070C);

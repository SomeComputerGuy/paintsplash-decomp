#include "paintsplash.h"
#include "Class_023180F4.h"

static void initializeObject_023180F4(Class_023180F4* object, u32 flags)
{
    PAINTSPLASH_FUNC(0x023180F4, void, object, flags);
    if (gabi::ea(object) == 0u) {
        return;
    }
    object->field_0x4 = 0x100371F4u;
    gabi::call<void>(0x022509B8, gabi::ea(object) + 0xCu);
    gabi::call<void>(0x02319058);
    gabi::call<void>(0x02250A70, gabi::ea(object) + 0xCu, 2u);
    if ((flags & 1u) == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, gabi::ea(object));
}

VERIFY(0x023180F4, initializeObject_023180F4);

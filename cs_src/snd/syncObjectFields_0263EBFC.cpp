#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void syncObjectFields_0263EBFC(Class_0263CFA8* obj, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0263EBFC, void, obj, arg2);
    if (obj->field_0x5C.get() != obj->field_0x60.get()) {
        gabi::call<void>(0x0263E780, obj, obj->field_0x60.get(), arg2, 1u);
        obj->field_0x60 = obj->field_0x5C.get();
    }
}

VERIFY(0x0263EBFC, syncObjectFields_0263EBFC);

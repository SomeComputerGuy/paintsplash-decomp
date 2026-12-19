#include "paintsplash.h"
#include "Class_0223A634.h"
#include "g_globals.h"

static void callWithField0x38AndGlobal100B5F64_022355C8(Class_0223A634* self)
{
    PAINTSPLASH_FUNC(0x022355C8, void, self);
    gabi::call<void>(0x022351A8, gabi::at<u8>(g_100B5F64.get()), (u32)self->field_0x38);
}

VERIFY(0x022355C8, callWithField0x38AndGlobal100B5F64_022355C8);

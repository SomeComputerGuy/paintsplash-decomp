#include "paintsplash.h"
#include "Class_0222F04C.h"

static void initSubObject_0223029C(Class_0222F04C* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0223029C, void, self, arg4, arg5, arg6);
    u32 base = self->field_0x2EC; self->field_0x2F0 = 1;
    gabi::call<void>(0x02232660, gabi::at<u8>(base + 0xE8), arg4, arg5);
    gabi::call<void>(0x0223273C, gabi::at<u8>(base), arg6);
}

VERIFY(0x0223029C, initSubObject_0223029C);

#include "paintsplash.h"
#include "Class_10041238.h"

static void updateHolder_023E9D74(Class_10041238* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023E9D74, void, self, arg4, arg5);
    u32 result = gabi::call<u32>(0x02342998, arg4 + 0x2B8, self->field_0x0.get(), 1u);
    gabi::call<void>(0x02342174, result, arg5, self->field_0x8.get(), 0u);
}

VERIFY(0x023E9D74, updateHolder_023E9D74);

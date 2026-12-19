#include "paintsplash.h"
#include "Class_021C74B4.h"
#include "g_globals.h"

static u32 isField0x8DifferentFromGlobal_022F504C(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x022F504C, u32, self);
    u32 globalObject = g_100B5EC8.get();
    u32 current = gabi::load<u32>(globalObject + 0xE0u);
    return current != self->field_0x8;
}

VERIFY(0x022F504C, isField0x8DifferentFromGlobal_022F504C);

#include "paintsplash.h"
#include "Class_0266294C.h"
#include "g_globals.h"

static u32 isFloatBelowGlobal_0266294C(Class_0266294C* self)
{
    PAINTSPLASH_FUNC(0x0266294C, u32, self);
    u32 resolved = gabi::call<u32>(0x026618EC, self->field_0x0.get());
    f32 value = gabi::load<f32>(resolved), global = g_10095154.get();
    return value < global ? 1u : 0u;
}

VERIFY(0x0266294C, isFloatBelowGlobal_0266294C);

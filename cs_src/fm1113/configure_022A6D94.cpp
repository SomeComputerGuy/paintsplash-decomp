#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

static void configure022A6D94(Class_1002D0FC* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x022A6D94, void, self, arg4, arg5, arg6);
    if ((s32)arg5 == 0) {
        self->field_0x18 = g_1002CE08.get();
        if ((arg6 & 0x100u) != 0u) {
            self->field_0xF = 0;
        }
    } else if ((arg6 & 0x100u) != 0u) {
        self->field_0xF = 1;
    }
    u32 result = gabi::call<u32>(0x025DDDF4, self);
    u32 leading = (result != 0u) ? (u32)__builtin_clz(result) : 32u;
    self->field_0xC = (u8)(((leading << 27) | (leading >> 5)) & 0x07FFFFFFu);
}

VERIFY(0x022A6D94, configure022A6D94);

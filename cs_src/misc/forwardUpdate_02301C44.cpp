#include "paintsplash.h"
#include "Class_02301C44.h"

static void forwardUpdate_02301C44(Class_02301C44* self, s32 argument)
{
    PAINTSPLASH_FUNC(0x02301C44, void, self, argument);
    u32 target = self->field_0x80;
    if (target == 0u) return;
    if (argument == 0) {
        if ((s32)gabi::call<s32>(0x022F7928, (u32)self->field_0x28, gabi::load<u32>(target)) == 0) return;
        target = self->field_0x80;
    }
    gabi::call<void>(0x022F7C54, (u32)self->field_0x28, gabi::load<u32>(target), (u32)argument, (f32)self->field_0x2C);
}

VERIFY(0x02301C44, forwardUpdate_02301C44);

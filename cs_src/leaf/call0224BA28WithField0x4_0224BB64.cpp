#include "paintsplash.h"
#include "Class_0224BB88.h"

static void call0224BA28WithField0x4_0224BB64(Class_0224BB88* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0224BB64, void, self, argument);
    if (self->field_0x8 != 0 || self->field_0xC != 0xFFFFFFFFu) return;
    gabi::call<void>(0x0224BA28, self, argument, self->field_0x4.get(), 0xFFFFFFFFu);
}

VERIFY(0x0224BB64, call0224BA28WithField0x4_0224BB64);

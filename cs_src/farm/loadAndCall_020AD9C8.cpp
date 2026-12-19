#include "paintsplash.h"
#include "Class_1000DF28.h"
#include "g_globals.h"

struct Value020AD9C8 {
    u8 _opaque;
};

static s32 loadAndCall020AD9C8(Class_1000DF28* self, Value020AD9C8* second, Value020AD9C8* third, Value020AD9C8* fourth, Value020AD9C8* fifth)
{
    PAINTSPLASH_FUNC(0x020AD9C8, s32, self, second, third, fourth, fifth);
    u32 current = self->field_0x18.get();
    if ((s32)current == 0) {
        u32 fn = g_100B3334.get();
        u32 allocated = gabi::call_ptr<u32>(fn, 0x128u);
        if (allocated != 0u) {
            current = gabi::call<u32>(0x02027514, allocated, self->field_0x14.get(), self);
        } else {
            current = allocated;
        }
        self->field_0x18 = current;
        if (current == 0u) {
            return -27;
        }
    }
    u32 argSecond = gabi::ea(second);
    if (argSecond == 0u) {
        argSecond = 0x1000DD04u;
    }
    u32 middle = gabi::call<u32>(0x020F17B4, self->field_0x14.get(), argSecond);
    u32 byte = gabi::load<u8>(self->field_0x14.get() + 0x20D6u);
    return (s32)gabi::call<u32>(0x0202CFA4, current, second, third, fourth, fifth, middle, byte);
}

VERIFY(0x020AD9C8, loadAndCall020AD9C8);

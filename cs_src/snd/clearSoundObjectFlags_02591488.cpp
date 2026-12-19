#include "paintsplash.h"
#include "Class_02591488.h"
#include "g_globals.h"

static void clearSoundObjectFlags02591488(Class_02591488* self)
{
    PAINTSPLASH_FUNC(0x02591488, void, self);
    u32 vtable = self->field_0x0.get();
    if (vtable != 0) {
        u32 first = gabi::load<u32>(vtable);
        if (first != 0) {
            u32 object = gabi::call<u32>(0x02660E04, first);
            gabi::store<u32>(object + 0x84u, gabi::load<u32>(object + 0x84u) & ~1u);
            u32 objectAgain = gabi::call<u32>(0x02660E04, first);
            gabi::store<u32>(objectAgain + 0x88u, gabi::load<u32>(objectAgain + 0x88u) | 0x40000000u);
        }
    }
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02591488, clearSoundObjectFlags02591488);

#include "paintsplash.h"
#include "Class_02591220.h"
#include "g_globals.h"

static void dispatchSoundFloat02591220(Class_02591220* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02591220, void, self, value);
    u32 vtable = self->field_0x0.get();
    if (vtable != 0) {
        u32 target = gabi::call<u32>(0x02660FEC, gabi::load<u32>(vtable));
        u32 function = gabi::load<u32>(gabi::load<u32>(target + 0x24u) + 0xBCu);
        u32 callResult = gabi::call_ptr<u32>(function, target, value);
        gabi::call<void>(0x0239B684, callResult, value);
    }
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(locked + 0x14u, 1u);
}

VERIFY(0x02591220, dispatchSoundFloat02591220);

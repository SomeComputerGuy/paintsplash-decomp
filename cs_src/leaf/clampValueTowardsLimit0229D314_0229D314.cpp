#include "paintsplash.h"
#include "Class_0229D314.h"
#include "g_globals.h"

static void clampValueTowardsLimit0229D314(Class_0229D314* self, u32 argument, f32 delta)
{
    PAINTSPLASH_FUNC(0x0229D314, void, self, argument, delta);
    if (self->field_0x0.get() == 0u) return;
    if (self->field_0x4.get() > g_1002BD20.get()) {
        f32 reduced = gabi::fsubs_ppc(self->field_0x4.get(), delta);
        self->field_0x4 = reduced;
        if (!(self->field_0x4.get() > g_1002BD20.get())) {
            u32 helperObject;
            gabi::store<u8>(gabi::ea(self) + 1u, 1u);
            helperObject = gabi::call<u32>(0x0229D114);
            gabi::call<void>(0x0223E68C, helperObject, 11u, g_1002C608.get(), g_1002BD24.get());
        }
    }
    gabi::call<void>(0x0229D170, self, argument, delta);
}

VERIFY(0x0229D314, clampValueTowardsLimit0229D314);

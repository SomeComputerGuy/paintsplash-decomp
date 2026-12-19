#include "paintsplash.h"
#include "g_globals.h"
#include "Class_024351B0.h"
#include "g_globals.h"

static void deactivate024351B0(Class_024351B0* self, u32 param)
{
    PAINTSPLASH_FUNC(0x024351B0, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mCallback0x258 = 0x10046EBC;
    gabi::store<u32>(0x10131028u, 0u);
    gabi::call<void>(0xC0004DD8, self);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x024351B0, deactivate024351B0);

#include "paintsplash.h"
#include "Class_10086C70.h"
#include "g_globals.h"

static void initObject_0259F31C(Class_10086C70* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0259F31C, void, self, arg);
    if (gabi::ea(self) == 0u) {
        return;
    }
    u32 obj1;
    self->field_0xC = 0x10086C70u, self->field_0x18 = 0x10086CE0u, obj1 = g_10165C7C.get();
    if (obj1 != 0u) {
        u32 fnObj = gabi::load<u32>(obj1 + 0x10u);
        u32 fn = gabi::load<u32>(fnObj + 0xCu);
        gabi::call_ptr<void>(fn, obj1, 3u);
    }
    u32 obj2 = g_10165C80.get();
    if (obj2 != 0u) {
        u32 fnObj = gabi::load<u32>(obj2 + 0x10u);
        u32 fn = gabi::load<u32>(fnObj + 0xCu);
        gabi::call_ptr<void>(fn, obj2, 3u);
    }
    gabi::call<void>(0x0259D740u, self, 0u);
    if ((arg & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x0259F31C, initObject_0259F31C);

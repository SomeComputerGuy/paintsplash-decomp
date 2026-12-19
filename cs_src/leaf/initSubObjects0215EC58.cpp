#include "paintsplash.h"
#include "Class_0215EC58.h"
#include "g_globals.h"

static void initSubObjects0215EC58(Class_0215EC58* self)
{
    PAINTSPLASH_FUNC(0x0215EC58, void, self);
    gabi::call<void>(0x02152760u, self);
    for (u32 i = 0; i < 6u; ++i) gabi::call<void>(0x02746684u, gabi::ea(self) + 0x6F8u + i * 0x80u, gabi::load<u32>(0x100B3B90u + i * 4u)); f32 first = g_1001B8DC.get(); f32 second = g_1001B8E0.get();
    self->field_0xA00 = first; self->field_0xA04 = second; self->field_0x9FC = first;
}

VERIFY(0x0215EC58, initSubObjects0215EC58);

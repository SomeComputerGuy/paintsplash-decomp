#include "paintsplash.h"
#include "Class_022A39D4.h"
#include "g_globals.h"

static void processObject022A39D4(Class_022A39D4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022A39D4, void, self, arg4);
    u32 linked = gabi::call<u32>(0x0226DBCC, gabi::ea(self) + 0x50u);
    if (linked == 0u) return;
    u32 linked2 = gabi::call<u32>(0x0226DBCC, gabi::ea(self) + 0x50u);
    gabi::call<u32>(0x0225D57C, linked2, 1u, 1u, 1u);
    u32 linked3 = gabi::call<u32>(0x0226DBCC, gabi::ea(self) + 0x50u);
    u32 holder = gabi::load<u32>(linked3 + 0x974u);
    u32 handler = gabi::load<u32>(holder + 0x10Cu);
    gabi::call_ptr<void>(handler, linked3, 0x1002C984u, 0u, 0u);
    gabi::call<void>(0x0229C7F4, self, arg4, g_1002BD20.get());
    self->field_0x0 = 1u;
}

VERIFY(0x022A39D4, processObject022A39D4);

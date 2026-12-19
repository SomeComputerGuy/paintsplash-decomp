#include "paintsplash.h"
#include "Class_022A07C0.h"
#include "g_globals.h"

static void storeByteAndCall022A0570IfZero_022A07C0(Class_022A07C0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A07C0, void, self, value);
    self->field_0x4 = (u8)value;
    if (value != 0u) return;
    gabi::call<void>(0x022A0570, self, g_1002BD20.get());
}

VERIFY(0x022A07C0, storeByteAndCall022A0570IfZero_022A07C0);

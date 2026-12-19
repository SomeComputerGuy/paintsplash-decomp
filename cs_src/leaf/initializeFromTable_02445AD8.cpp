#include "paintsplash.h"
#include "Class_10049384.h"
#include "g_globals.h"

static void initializeFromTable02445AD8(Class_10049384* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02445AD8, void, self, index);
    u32 rotatedIndex = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    gabi::call<void>(0x0245204C, self->field_0x38 + 0x50u, gabi::load<u32>(0x10048A2Cu + rotatedIndex));
    self->field_0xC4 = 4;
    gabi::call<void>(0x025A2570, g_10049138.get());
}

VERIFY(0x02445AD8, initializeFromTable02445AD8);

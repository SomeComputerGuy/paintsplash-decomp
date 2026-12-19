#include "paintsplash.h"
#include "Class_022F8440.h"

static u32 initializeBuffer_022F8440(Class_022F8440* self, u32 size)
{
    PAINTSPLASH_FUNC(0x022F8440, u32, self, size);
    self->field_0x40 = size, self->field_0x3C = size << 1, self->field_0x20 = 0, self->field_0x24 = 0;
    u32 allocated = gabi::call<u32>(0x02413F0C, size);
    self->field_0x44 = allocated;
    return gabi::call<u32>(0xC0004898, allocated, 1, size);
}

VERIFY(0x022F8440, initializeBuffer_022F8440);

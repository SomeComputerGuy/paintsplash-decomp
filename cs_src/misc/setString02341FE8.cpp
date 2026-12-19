#include "paintsplash.h"
#include "Class_0234204C.h"

static void setString02341FE8(Class_0234204C* self, char* source)
{
    PAINTSPLASH_FUNC(0x02341FE8, void, self, source);
    u32 old = self->field_0x4;
    gabi::call<void>(0x0241406C, old);
    u32 sourceAddress = gabi::ea(source);
    u32 length = 0;
    while (gabi::load<u8>(sourceAddress + length) != 0)
        length++;
    u32 allocated = gabi::call<u32>(0x02413F0C, length + 1);
    self->field_0x4 = allocated;
    gabi::call<void>(0x02746684, allocated, source);
}

VERIFY(0x02341FE8, setString02341FE8);

#include "paintsplash.h"

struct Obj02341FE8 {
    u8 _pad0x0[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Obj02341FE8, mField0x04, 0x04);

static void setString02341FE8(Obj02341FE8* self, char* source)
{
    PAINTSPLASH_FUNC(0x02341FE8, void, self, source);
    u32 old = self->mField0x04;
    gabi::call<void>(0x0241406C, old);
    u32 sourceAddress = gabi::ea(source);
    u32 length = 0;
    while (gabi::load<u8>(sourceAddress + length) != 0)
        length++;
    u32 allocated = gabi::call<u32>(0x02413F0C, length + 1);
    self->mField0x04 = allocated;
    gabi::call<void>(0x02746684, allocated, source);
}

VERIFY(0x02341FE8, setString02341FE8);

#include "paintsplash.h"

struct Obj02342628 {
    u8 _pad0x0[0x00];
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Obj02342628, mField0x00, 0x00);

static void setString02342628(Obj02342628* self, char* source)
{
    PAINTSPLASH_FUNC(0x02342628, void, self, source);
    u32 old = self->mField0x00;
    gabi::call<void>(0x0241406C, old);
    u32 sourceAddress = gabi::ea(source);
    u32 length = 0;
    while (gabi::load<u8>(sourceAddress + length) != 0)
        length++;
    u32 allocated = gabi::call<u32>(0x02413F0C, length + 1);
    self->mField0x00 = allocated;
    gabi::call<void>(0x02746684, allocated, source);
}

VERIFY(0x02342628, setString02342628);

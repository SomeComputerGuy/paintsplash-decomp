#include "paintsplash.h"
#include "Class_023C48AC.h"

struct Ret023C4850 {
    u8 _pad0x00[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Ret023C4850, mField0x44, 0x44);

static void closeIfSetAndStore_023C4850(Class_023C48AC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023C4850, void, self, argument);
    if (self->field_0x18.get() != 0)
        gabi::call<void>(0x023C5230, self->field_0x18.get(), 3u);
    u32 ret = gabi::call<u32>(0x023C5180, 0u, self->field_0x14.get());
    self->field_0x18 = ret;
    gabi::store<u32>(ret + 0x44u, argument);
}

VERIFY(0x023C4850, closeIfSetAndStore_023C4850);

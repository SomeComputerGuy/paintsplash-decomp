#include "paintsplash.h"

struct Object02212468 {
    u8 _pad0xF4[0xF4];
    be<u32> mField0xF4;
};

PAINTSPLASH_OFFSET(Object02212468, mField0xF4, 0xF4);

static void addField0xF4_02212468(Object02212468* self, u32 amount, u32 mode)
{
    PAINTSPLASH_FUNC(0x02212468, void, self, amount, mode);
    u32 value = self->mField0xF4 + amount;
    gabi::call<void>(0x02212418, self, value, mode);
}

VERIFY(0x02212468, addField0xF4_02212468);

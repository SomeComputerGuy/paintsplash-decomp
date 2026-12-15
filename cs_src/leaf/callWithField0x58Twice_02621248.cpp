#include "paintsplash.h"

struct Object02621248 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object02621248, mField0x58, 0x58);

static void callWithField0x58Twice_02621248(Object02621248* self)
{
    PAINTSPLASH_FUNC(0x02621248, void, self);
    gabi::call<void>(0x0242CC64, self->mField0x58.get());
    gabi::call<void>(0x0242660C, self->mField0x58.get());
}

VERIFY(0x02621248, callWithField0x58Twice_02621248);

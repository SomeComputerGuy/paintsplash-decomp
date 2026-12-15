#include "paintsplash.h"

struct Object02114EEC {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object02114EEC, mMode, 0x8);

static void initSelfAndSetMode1_02114EEC(Object02114EEC* self)
{
    PAINTSPLASH_FUNC(0x02114EEC, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 1u;
}

VERIFY(0x02114EEC, initSelfAndSetMode1_02114EEC);

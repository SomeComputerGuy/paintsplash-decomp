#include "paintsplash.h"

struct Object02698344 {
    u8 _pad0x10[0x10];
    be<s32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02698344, mField0x10, 0x10);

static void clearField0x10IfSet_02698344(Object02698344* self)
{
    PAINTSPLASH_FUNC(0x02698344, void, self);
    if (self->mField0x10 != 0) {
        self->mField0x10 = 0;
    }
}

VERIFY(0x02698344, clearField0x10IfSet_02698344);

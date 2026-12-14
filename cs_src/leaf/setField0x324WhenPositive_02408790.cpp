#include "paintsplash.h"

struct Object02408790 {
    u8 _pad0x1C[0x1C];
    be<s32> mField0x1C;
    be<s32> mField0x20;
    u8 _pad0x300[0x300];
    be<s32> mField0x324;
};

PAINTSPLASH_OFFSET(Object02408790, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02408790, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02408790, mField0x324, 0x324);

static void setField0x324WhenPositive_02408790(Object02408790* self)
{
    PAINTSPLASH_FUNC(0x02408790, void, self);
    if (self->mField0x1C > 0 || self->mField0x20 > 0) {
        if (self->mField0x324 == 0) {
            self->mField0x324 = 1;
        }
    }
}

VERIFY(0x02408790, setField0x324WhenPositive_02408790);

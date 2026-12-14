#include "paintsplash.h"

struct Object02212374 {
    u8 _pad0x104[0x104];
    be<u32> mWords0x104[1];
};

PAINTSPLASH_OFFSET(Object02212374, mWords0x104, 0x104);

static void addToWord0x104ByIndexAndCall022122CC_02212374(Object02212374* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02212374, void, self, index, value);
    self->mWords0x104[index] += value;
    gabi::tail_ptr<void>(0x022122CCu, self);
}

VERIFY(0x02212374, addToWord0x104ByIndexAndCall022122CC_02212374);

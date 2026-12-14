#include "paintsplash.h"

struct Source02320604 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Owner02320604 {
    u8 _pad0xC78[0xC78];
    gptr<Source02320604> mField0xC78;
};

PAINTSPLASH_OFFSET(Source02320604, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner02320604, mField0xC78, 0xC78);

static void storeField0xC78AndCall022683A0_02320604(Owner02320604* self, Source02320604* source)
{
    PAINTSPLASH_FUNC(0x02320604, void, self, source);
    self->mField0xC78 = source;
    gabi::call<void>(0x022683A0, self, source->mField0x4.get());
}

VERIFY(0x02320604, storeField0xC78AndCall022683A0_02320604);

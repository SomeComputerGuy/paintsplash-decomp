#include "paintsplash.h"
#include "g_globals.h"

struct Inner02402F4C {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

struct Holder02402F4C {
    be<u32> mField0x0;
    gptr<Inner02402F4C> mField0x4;
    u8 _pad0x8;
    be<u8> mField0x9;
};

PAINTSPLASH_OFFSET(Holder02402F4C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Holder02402F4C, mField0x9, 0x9);
PAINTSPLASH_OFFSET(Inner02402F4C, mField0x30, 0x30);

static void clearByte9AndCall02223360_02402F4C(Holder02402F4C* self)
{
    PAINTSPLASH_FUNC(0x02402F4C, void, self);
    Inner02402F4C* inner = self->mField0x4.get(); self->mField0x9 = 0;
    if (inner == nullptr) {
        return;
    }
    u32 value = inner->mField0x30;
    gabi::call<void>(0x02223360, g_100B5F58.get(), value);
}

VERIFY(0x02402F4C, clearByte9AndCall02223360_02402F4C);

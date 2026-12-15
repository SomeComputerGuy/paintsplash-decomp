#include "paintsplash.h"

struct Table023F73F4 {
    be<u32> mFirst0x00;
    be<u32> mCount0x04;
};

PAINTSPLASH_OFFSET(Table023F73F4, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(Table023F73F4, mCount0x04, 0x04);

struct Obj023F73F4 {
    u8 _opaque;
};

static void callTableEntries023F73F4(Obj023F73F4* self)
{
    PAINTSPLASH_FUNC(0x023F73F4, void, self);
    gabi::call<void>(0x023F7290, self);
    gabi::call<void>(0x023F6B88, self); Table023F73F4* table = gabi::at<Table023F73F4>(gabi::ea(self) + 0x419934u); u32 index = 0;
    if (index >= table->mCount0x04.get())
        return;
    u32 offset = 0;
    do {
        gabi::call<void>(0x0240A79C, gabi::at<u8>(table->mFirst0x00.get() + offset)); index++; offset += 0x380u;
    } while (index < table->mCount0x04.get());
}

VERIFY(0x023F73F4, callTableEntries023F73F4);

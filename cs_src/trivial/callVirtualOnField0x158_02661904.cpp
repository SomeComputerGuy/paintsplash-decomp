#include "paintsplash.h"

struct Inner02661904 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Inner02661904, mField0x24, 0x24);

struct Object02661904 {
    u8 _pad0x158[0x158];
    gptr<Inner02661904> mField0x158;
};

PAINTSPLASH_OFFSET(Object02661904, mField0x158, 0x158);

static void callVirtualOnField0x158_02661904(Object02661904* self)
{
    PAINTSPLASH_FUNC(0x02661904, void, self);
    Inner02661904* nested = self->mField0x158;
    u32 fn = gabi::load<u32>((u32)nested->mField0x24 + 0xB4u);
    gabi::call_ptr<void>(fn, nested);
}

VERIFY(0x02661904, callVirtualOnField0x158_02661904);

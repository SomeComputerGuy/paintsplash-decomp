#include "paintsplash.h"

struct Inner02660E04 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Inner02660E04, mField0x24, 0x24);

struct Object02660E04 {
    u8 _pad0x158[0x158];
    gptr<Inner02660E04> mField0x158;
};

PAINTSPLASH_OFFSET(Object02660E04, mField0x158, 0x158);

static void callVirtualOnField0x158_02660E04(Object02660E04* self)
{
    PAINTSPLASH_FUNC(0x02660E04, void, self);
    Inner02660E04* nested = self->mField0x158;
    u32 fn = gabi::load<u32>((u32)nested->mField0x24 + 0xB4u);
    gabi::call_ptr<void>(fn, nested);
}

VERIFY(0x02660E04, callVirtualOnField0x158_02660E04);

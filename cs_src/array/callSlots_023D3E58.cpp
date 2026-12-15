#include "paintsplash.h"

struct Slot023D3E58 {
    u8 _pad0x30[0x30];
};

struct Obj023D3E58 {
    u8 _pad0x120[0x120];
    be<u32> mIndex0x120;
};

PAINTSPLASH_OFFSET(Obj023D3E58, mIndex0x120, 0x120);

static void callSlots_023D3E58(Obj023D3E58* self)
{
    PAINTSPLASH_FUNC(0x023D3E58, void, self);
    gabi::call<void>(0x023EB4A0, gabi::at<Slot023D3E58>(gabi::ea(self) + self->mIndex0x120 * 0x30u));
    gabi::call<void>(0x023EB4A0, gabi::at<Slot023D3E58>(gabi::ea(self) + 0x60u + self->mIndex0x120 * 0x30u));
    gabi::call<void>(0x023EB4A0, gabi::at<Slot023D3E58>(gabi::ea(self) + 0xC0u + self->mIndex0x120 * 0x30u));
}

VERIFY(0x023D3E58, callSlots_023D3E58);

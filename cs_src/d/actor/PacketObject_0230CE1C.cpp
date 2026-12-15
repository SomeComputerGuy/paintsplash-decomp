#include "paintsplash.h"

struct PacketHelper0230CE1C {
    u8 mOpaque;
};

struct PacketObject0230CE1C {
    u8 _pad0x8[0x8];
    be<u32> mVtable;
    u8 _pad0x10[0x4];
    gptr<PacketHelper0230CE1C> mHelper;
};

PAINTSPLASH_OFFSET(PacketObject0230CE1C, mVtable, 0x8);
PAINTSPLASH_OFFSET(PacketObject0230CE1C, mHelper, 0x10);

static void destroyPacketObject_0230CE1C(PacketObject0230CE1C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0230CE1C, void, self, flags);
    if (self == nullptr) return;
    PacketHelper0230CE1C* helper;
    helper = self->mHelper.get(), self->mVtable = 0x10036394u;
    if (helper != nullptr) {
        gabi::call<void>(0x0230573C, helper, 3u);
        self->mHelper = nullptr;
    }
    gabi::call<void>(0x023069C4, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0230CE1C, destroyPacketObject_0230CE1C);

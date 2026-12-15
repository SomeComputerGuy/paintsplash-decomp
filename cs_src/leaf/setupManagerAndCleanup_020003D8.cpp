#include "paintsplash.h"

struct ManagedObject020003D8 {
    u8 _pad0x4[0x4];
    be<u32> mManager0x4;
    be<u32> mPeer0x8;
    be<u32> mField0xC;
};

struct Manager020003D8 {
    u8 _pad0x8[0x8];
    be<u32> mLink0x8;
    be<u32> mLink0xC;
};

struct Peer020003D8 {
    u8 _pad0x24[0x24];
    be<u32> mLinkedValue0x24;
};

PAINTSPLASH_OFFSET(ManagedObject020003D8, mManager0x4, 0x4);
PAINTSPLASH_OFFSET(ManagedObject020003D8, mPeer0x8, 0x8);
PAINTSPLASH_OFFSET(ManagedObject020003D8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Manager020003D8, mLink0x8, 0x8);
PAINTSPLASH_OFFSET(Manager020003D8, mLink0xC, 0xC);
PAINTSPLASH_OFFSET(Peer020003D8, mLinkedValue0x24, 0x24);

static void setupManagerAndCleanup_020003D8(ManagedObject020003D8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x020003D8, void, self, flag);
    if (self == nullptr) {
        return;
    }
    u32 managerAddress = 0x100013ACu;
    if (flag == 0) {
        managerAddress = self->mManager0x4;
    }
    Manager020003D8* manager = gabi::at<Manager020003D8>(managerAddress); Peer020003D8* peer = gabi::at<Peer020003D8>(self->mPeer0x8); peer->mLinkedValue0x24 = manager->mLink0xC; self->mField0xC = 0x100011D8u;
    gabi::call<void>(0x0200027Cu, gabi::ea(self) + 0x14u, 2u);
    self->mManager0x4 = managerAddress; peer = gabi::at<Peer020003D8>(self->mPeer0x8); peer->mLinkedValue0x24 = manager->mLink0x8; self->mField0xC = managerAddress + 4u;
    gabi::call<void>(0x02000200u, gabi::ea(self) + 0xCu, 0u);
    self->mManager0x4 = managerAddress;
    gabi::call<void>(0x02000184u, self, 0u);
    if (flag == 0) {
        return;
    }
    gabi::call<void>(0x0273F664u, gabi::ea(self) + 0x5Cu, 0u);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x020003D8, setupManagerAndCleanup_020003D8);

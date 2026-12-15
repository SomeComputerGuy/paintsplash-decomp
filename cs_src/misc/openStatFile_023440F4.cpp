#include "paintsplash.h"

struct FileBase023440F4 {
    u8 _pad0x16C[0x16C];
    be<u32> mClient;
};

struct FileOwner023440F4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x108[0xFC];
    be<u8> mModeByte;
    u8 _pad0x290[0x187];
    gptr<FileBase023440F4> mBase;
    u8 _pad0x298[0x14];
    be<u32> mFlags;
};

PAINTSPLASH_OFFSET(FileOwner023440F4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(FileOwner023440F4, mModeByte, 0x108);
PAINTSPLASH_OFFSET(FileOwner023440F4, mBase, 0x290);
PAINTSPLASH_OFFSET(FileOwner023440F4, mFlags, 0x2A8);

static void openStatFile_023440F4(FileOwner023440F4* self)
{
    PAINTSPLASH_FUNC(0x023440F4, void, self);
    u32 selfEa = gabi::ea(self);
    FileBase023440F4* base;
    u32 modeArg;
    u32 openFlags;
    u32 client;
    u32 pathEa;
    u32 handle;
    (base = self->mBase.get(), modeArg = (self->mModeByte.get() == 42) ? 0u : gabi::ea(&self->mModeByte), openFlags = ((self->mFlags.get() & 0x40u) != 0) ? 8u : 0u, client = base->mClient.get(), pathEa = gabi::ea(base) + 0x170, handle = gabi::call<u32>(0xC0004470, client, pathEa, modeArg, 0x1003939Cu, selfEa + 0x2B8, openFlags), gabi::store<u32>(selfEa + 0x2BC, handle), gabi::call<void>(0x0234341C, selfEa + 0x208, handle, gabi::ea(&self->mField0x8), 0xC0004470u));
    if ((s32)gabi::load<u32>(selfEa + 0x2BC) < 0) {
        return;
    }
    (handle = gabi::call<u32>(0xC0004440, client, pathEa, gabi::load<u32>(selfEa + 0x2B8), selfEa + 0x218, 0u), gabi::store<u32>(selfEa + 0x2BC, handle), gabi::call<void>(0x0234341C, selfEa + 0x208, handle, gabi::ea(&self->mField0x8), 0xC0004440u));
}

VERIFY(0x023440F4, openStatFile_023440F4);

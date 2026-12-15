#include "paintsplash.h"

struct Inner0237178C {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

struct Entry0237178C {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Owner0237178C {
    gptr<Inner0237178C> mInner0x0;
    u8 _pad0x30[0x2C];
    be<u32> mEntries0x30;
};

PAINTSPLASH_OFFSET(Inner0237178C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Entry0237178C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Owner0237178C, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(Owner0237178C, mEntries0x30, 0x30);

static u8* offsetEnd0237178C(u32 fieldAddr)
{
    u32 offset = gabi::load<u32>(fieldAddr);
    if (offset == 0) {
        return nullptr;
    }
    return gabi::at<u8>(fieldAddr + offset);
}

static void checkEntries0237178C_0237178C(Owner0237178C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237178C, void, self, index);
    if (index >= 3u) {
        return;
    }
    u32 entryOffset = ((index << 2) | (index >> 30)) & 0xFFFFFFFCu;
    u32 entry = gabi::load<u32>(gabi::ea(self) + 0x30u + entryOffset);
    if ((s32)entry == 0) {
        return;
    }
    Inner0237178C* inner = self->mInner0x0.get();
    u8* innerEnd = offsetEnd0237178C(gabi::ea(inner) + 0x50u);
    u32 searchResult = gabi::call<u32>(0x026A117C, innerEnd, 0x1003ADF4u);
    u32 entryReloaded = gabi::load<u32>(gabi::ea(self) + 0x30u + entryOffset);
    u32 returnedAddr = gabi::call<u32>(0x02371738, self);
    u8* tableEnd = offsetEnd0237178C(returnedAddr + 0x30u);
    s32 firstByte = (s32)(s8)gabi::load<u8>(gabi::ea(tableEnd) + (((searchResult << 2) | (searchResult >> 30)) & 0xFFFFFFFCu));
    if (firstByte > 0) {
        u32 entryField0x18 = (u32)gabi::at<Entry0237178C>(entryReloaded)->mField0x18;
        gabi::call<void>(0x026A3518, entryReloaded, (u32)firstByte, entryField0x18);
        tableEnd = offsetEnd0237178C(returnedAddr + 0x30u);
    }
    s32 secondByte = (s32)(s8)gabi::load<u8>(gabi::ea(tableEnd) + (((searchResult << 2) | (searchResult >> 30)) & 0xFFFFFFFCu) + 2u);
    if (secondByte > 0) {
        u32 entryField0x18 = (u32)gabi::at<Entry0237178C>(entryReloaded)->mField0x18;
        gabi::call<void>(0x026A3554, entryReloaded, (u32)secondByte, entryField0x18);
    }
}

VERIFY(0x0237178C, checkEntries0237178C_0237178C);

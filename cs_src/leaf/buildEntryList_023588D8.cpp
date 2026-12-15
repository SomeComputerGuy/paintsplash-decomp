#include "paintsplash.h"

struct EntrySource023588D8 {
    u8 _pad0x28[0x28];
    be<u32> mBase0x28;
    be<u32> mBase0x2C;
    be<u32> mBase0x30;
    be<u32> mBase0x34;
    be<u32> mBase0x38;
    be<u32> mBase0x3C;
    be<u32> mBase0x40;
    be<u32> mBase0x44;
    be<u32> mBase0x48;
    u8 _pad0x4C[8];
    be<u16> mCount0x54;
    be<u16> mCount0x56;
    be<u16> mCount0x58;
    be<u16> mCount0x5A;
    be<u16> mCount0x5C;
    be<u16> mCount0x5E;
    be<u16> mCount0x60;
    be<u16> mCount0x62;
    be<u16> mCount0x64;
};

struct EntryArg023588D8 {
    u8 _pad0x344[0x344];
    gptr<EntrySource023588D8> mSource0x344;
};

struct EntrySelf023588D8 {
    be<u32> mArg0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mTotal0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x28, 0x28);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x2C, 0x2C);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x30, 0x30);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x34, 0x34);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x38, 0x38);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x3C, 0x3C);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x40, 0x40);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x44, 0x44);
PAINTSPLASH_OFFSET(EntrySource023588D8, mBase0x48, 0x48);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x54, 0x54);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x56, 0x56);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x58, 0x58);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x5A, 0x5A);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x5C, 0x5C);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x5E, 0x5E);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x60, 0x60);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x62, 0x62);
PAINTSPLASH_OFFSET(EntrySource023588D8, mCount0x64, 0x64);
PAINTSPLASH_OFFSET(EntryArg023588D8, mSource0x344, 0x344);
PAINTSPLASH_OFFSET(EntrySelf023588D8, mArg0x0, 0);
PAINTSPLASH_OFFSET(EntrySelf023588D8, mField0x4, 4);
PAINTSPLASH_OFFSET(EntrySelf023588D8, mField0x8, 8);
PAINTSPLASH_OFFSET(EntrySelf023588D8, mTotal0xC, 0xC);
PAINTSPLASH_OFFSET(EntrySelf023588D8, mField0x10, 0x10);
PAINTSPLASH_SIZE(EntrySelf023588D8, 0x14);

static void emitEntries023588D8(EntrySelf023588D8* self, EntrySource023588D8* source, u32 baseOffset, u32 countOffset, u32 category)
{
    u32 sourceAddr = gabi::ea(source);
    u32 total = gabi::load<u16>(sourceAddr + countOffset);
    u32 index = 0;
    u32 offset = 0;
    while (index < total) {
        u32 baseValue = gabi::load<u32>(sourceAddr + baseOffset);
        u32 base = baseValue != 0u ? sourceAddr + baseOffset + baseValue : 0u;
        u32 entryAddr = base + offset;
        u32 linkValue = gabi::load<u32>(entryAddr + 0x20u);
        u32 link = linkValue != 0u ? entryAddr + 0x20u + linkValue : 0u;
        gabi::call<void>(0x02358770u, self, link, category);
        {
        total = gabi::load<u16>(sourceAddr + countOffset);
        }
        index += 1u;
        {
        offset += 0x10u;
        }
    }
}

static EntrySelf023588D8* buildEntryList023588D8(EntrySelf023588D8* self, EntryArg023588D8* arg)
{
    PAINTSPLASH_FUNC(0x023588D8, EntrySelf023588D8*, self, arg);
    if (self == nullptr) {
        self = gabi::call<EntrySelf023588D8*>(0x02413DACu, 0x14u);
        if (self == nullptr) {
            return self;
        }
    }
    {
    self->mArg0x0 = gabi::ea(arg);
    }
    {
    self->mField0x8 = 0;
    }
    {
    self->mTotal0xC = 0;
    }
    {
    self->mField0x4 = 0;
    }
    {
    self->mField0x10 = 0;
    }
    EntrySource023588D8* source = arg->mSource0x344.get();
    if (source == nullptr) {
        return self;
    }
    u32 total = (u32)source->mCount0x54.get() + (u32)source->mCount0x5E.get() + (u32)source->mCount0x60.get() +
        (u32)source->mCount0x56.get() + (u32)source->mCount0x5C.get() + (u32)source->mCount0x62.get() +
        (u32)source->mCount0x58.get() + (u32)source->mCount0x5A.get() + (u32)source->mCount0x64.get();
    {
    self->mTotal0xC = total;
    }
    if (total == 0u) {
        return self;
    }
    {
    self->mField0x4 = gabi::call<u32>(0x02413F0Cu, total * 0x14u);
    }
    emitEntries023588D8(self, source, 0x28u, 0x54u, 1u);
    emitEntries023588D8(self, source, 0x3Cu, 0x5Eu, 2u);
    emitEntries023588D8(self, source, 0x40u, 0x60u, 4u);
    emitEntries023588D8(self, source, 0x2Cu, 0x56u, 8u);
    emitEntries023588D8(self, source, 0x38u, 0x5Cu, 0x10u);
    emitEntries023588D8(self, source, 0x44u, 0x62u, 0x20u);
    emitEntries023588D8(self, source, 0x30u, 0x58u, 0x40u);
    emitEntries023588D8(self, source, 0x34u, 0x5Au, 0x80u);
    emitEntries023588D8(self, source, 0x48u, 0x64u, 0x100u);
    return self;
}

VERIFY(0x023588D8, buildEntryList023588D8);

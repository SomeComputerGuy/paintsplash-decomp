#include "paintsplash.h"

struct LookupEntry02737C48 {
    be<u32> mKey0x0;
    be<u32> mValue0x4;
};

struct Owner02737C48 {
    u8 _pad0x38[0x38];
    be<s32> mMode0x38;
    be<s32> mCount0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u8> mField0x48;
    u8 _pad0x49[0xF];
    gptr<LookupEntry02737C48> mTable0x58;
    u8 _pad0x5C[0x10];
    be<u32> mField0x6C;
    u8 _pad0x70[0x10];
    be<u32> mHigh0x80;
    be<u32> mLow0x84;
    u8 _pad0x88[8];
    be<u32> mKey0x90;
};

PAINTSPLASH_OFFSET(Owner02737C48, mMode0x38, 0x38);
PAINTSPLASH_OFFSET(Owner02737C48, mCount0x3C, 0x3C);
PAINTSPLASH_OFFSET(Owner02737C48, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Owner02737C48, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Owner02737C48, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Owner02737C48, mTable0x58, 0x58);
PAINTSPLASH_OFFSET(Owner02737C48, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Owner02737C48, mHigh0x80, 0x80);
PAINTSPLASH_OFFSET(Owner02737C48, mLow0x84, 0x84);
PAINTSPLASH_OFFSET(Owner02737C48, mKey0x90, 0x90);

static Pair32 lookupPair02737C48(Owner02737C48* self, u32 key, u32 foundOutAddr)
{
    PAINTSPLASH_FUNC(0x02737C48, Pair32, self, key, foundOutAddr);
    if (self->mKey0x90.get() == key)
        return Pair32{self->mHigh0x80.get(), self->mLow0x84.get()};
    s32 mode = (self->mKey0x90 = 0xFFFFFFFFu, self->mMode0x38.get());
    if (mode == 1) {
        LookupEntry02737C48* entry = self->mTable0x58.get();
        u64 product = (u64)entry->mValue0x4.get() * (u64)key;
        Pair32 result{(u32)(product >> 32), (u32)product};
        self->mHigh0x80 = result.r3, self->mLow0x84 = result.r4;
        return result;
    }
    if (mode == 0 || gabi::ea(self->mTable0x58.get()) == 0)
        return Pair32{0, 0};
    LookupEntry02737C48* table = self->mTable0x58.get(); s32 count = self->mCount0x3C.get(); u32 remaining = key; u32 index = 0;
    if (self->mField0x48.get() != 0) {
        u32 found = gabi::call<u32>(0x02737BE4, self, key);
        if (found != self->mField0x40.get()) {
            if (foundOutAddr != 0)
                *gabi::at<be<u32>>(foundOutAddr) = found, self->mField0x44 = found;
            return Pair32{0xFFFFFFFFu, 0xFFFFFFFFu};
        }
        u32 firstKey = gabi::at<be<u32>>(self->mField0x6C.get())[found];
        remaining = key - firstKey;
    }
    while ((s32)index < count) {
        LookupEntry02737C48* entry = &table[index];
        u32 entryKey = entry->mKey0x0.get();
        if (remaining < entryKey) {
            Pair32 result{0, entry->mValue0x4.get()};
            self->mHigh0x80 = result.r3, self->mLow0x84 = result.r4;
            return result;
        }
        remaining -= entryKey;
        index++;
    }
    self->mHigh0x80 = 0, self->mLow0x84 = 0;
    return Pair32{0, 0};
}

VERIFY(0x02737C48, lookupPair02737C48);

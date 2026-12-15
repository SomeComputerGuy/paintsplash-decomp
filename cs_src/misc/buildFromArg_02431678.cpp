#include "paintsplash.h"

struct Inner02431678 {
    u8 _pad0x08[0x08];
    be<u8> mField0x08;
    u8 _pad0x3C[0x3C - 0x09];
    be<u32> mField0x3C;
};

struct Arg02431678 {
    u8 _pad0x04[0x04];
    gptr<Inner02431678> mInner0x04;
};

struct Self02431678 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    u8 _pad0x28[0x28 - 0x14];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Inner02431678, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Inner02431678, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Arg02431678, mInner0x04, 0x04);
PAINTSPLASH_OFFSET(Self02431678, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Self02431678, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self02431678, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02431678, mField0x28, 0x28);

static Self02431678* buildFromArg_02431678(Self02431678* self, Arg02431678* argument)
{
    PAINTSPLASH_FUNC(0x02431678, Self02431678*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Self02431678*>(0x02413DAC, 0x2Cu);
        if (self == nullptr)
            return self;
    }
    gabi::call<void>(0x026A3850, self);
    u32 count = argument->mInner0x04->mField0x08;
    self->mField0x10 = count;
    gabi::call<void>(0x026A38D0, self);
    u32 value = gabi::call<u32>(0x02414110, self->mField0x08.get(), 0x100u);
    self->mField0x28 = value;
    gabi::call<void>(0x026A38F8, self, value);
    gabi::call<void>(0x026A3960, self, self->mField0x0C.get());
    u32 total = 0;
    if ((s32)count != 0) {
        u32 index = 0;
        u32 offset = 0;
        do {
            Inner02431678* inner = argument->mInner0x04;
            u32 tableSize = inner->mField0x3C;
            u32 base = tableSize != 0 ? gabi::ea(inner) + 0x3Cu + tableSize : 0u;
            u32 entry = base + offset;
            u8 firstByte = gabi::load<u8>(entry + 1u);
            u32 converted = gabi::call<u32>(0x02386898, firstByte);
            gabi::call<void>(0x026A3AD4, self, self->mField0x0C.get(), index, 0u);
            gabi::call<void>(0x026A3B00, self, self->mField0x0C.get(), index, converted);
            gabi::call<void>(0x026A3BD8, self, self->mField0x0C.get(), index, total);
            gabi::call<void>(0x026A3AA4, self, self->mField0x0C.get(), index, (u32)(s32)(s8)gabi::load<u8>(entry + 3u));
            u32 added = gabi::call<u32>(0x023868FC, firstByte);
            offset += 4u;
            count -= 1u;
            index += 1u;
            total += added;
        } while ((s32)count != 0);
    }
    gabi::call<void>(0x026A38A4, self);
    return self;
}

VERIFY(0x02431678, buildFromArg_02431678);

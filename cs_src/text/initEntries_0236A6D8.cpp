#include "paintsplash.h"

struct Inner0236A6D8 {
    u8 _pad0x08[0x08];
    be<u8> mField0x08;
    u8 _pad0x33[0x33];
    be<u32> mField0x3C;
};

struct Arg0236A6D8 {
    be<u32> mField0x00;
    gptr<Inner0236A6D8> mInner;
};

struct Self0236A6D8 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    u8 _pad0x14[0x14];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Inner0236A6D8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Inner0236A6D8, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Arg0236A6D8, mInner, 0x04);
PAINTSPLASH_OFFSET(Self0236A6D8, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Self0236A6D8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Self0236A6D8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0236A6D8, mField0x28, 0x28);

static Self0236A6D8* initEntries0236A6D8(Self0236A6D8* self, Arg0236A6D8* arg)
{
    PAINTSPLASH_FUNC(0x0236A6D8, Self0236A6D8*, self, arg);
    if (self == nullptr) {
        self = gabi::call<Self0236A6D8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return nullptr;
        }
    }
    gabi::call<void>(0x026A3850, self);
    Inner0236A6D8* inner = arg->mInner.get();
    u32 remaining = inner->mField0x08;
    self->mField0x10 = remaining;
    gabi::call<void>(0x026A38D0, self);
    u32 created = gabi::call<u32>(0x02414110, self->mField0x08.get(), 0x100u);
    self->mField0x28 = created;
    gabi::call<void>(0x026A38F8, self, created);
    gabi::call<void>(0x026A3960, self, self->mField0x0C.get());
    u32 sum = 0u;
    u32 index = sum;
    if (remaining != 0u) {
        u32 byteOffset = 0u;
        do {
            Inner0236A6D8* innerNow = arg->mInner.get();
            u32 tail = innerNow->mField0x3C;
            u32 base = tail != 0u ? gabi::ea(innerNow) + 0x3Cu + tail : 0u;
            u32 entry = base + byteOffset;
            u32 byteValue = gabi::load<u8>(entry + 1u);
            u32 mapped = gabi::call<u32>(0x02386898, byteValue);
            gabi::call<void>(0x026A3AD4, self, self->mField0x0C.get(), index, 0u);
            gabi::call<void>(0x026A3B00, self, self->mField0x0C.get(), index, mapped);
            gabi::call<void>(0x026A3BD8, self, self->mField0x0C.get(), index, sum);
            s32 signedByte = (s32)(s8)gabi::load<u8>(entry + 3u);
            gabi::call<void>(0x026A3AA4, self, self->mField0x0C.get(), index, signedByte);
            sum += gabi::call<u32>(0x023868FC, byteValue);
            byteOffset += 4u;
            remaining -= 1u;
            index += 1u;
        } while (remaining != 0u);
    }
    gabi::call<void>(0x026A38A4, self);
    return self;
}

VERIFY(0x0236A6D8, initEntries0236A6D8);

#include "paintsplash.h"

struct Inner0210AA50 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x6C[0x6C - 0x20];
    gfn mFunc0x6C;
    u8 _pad0xC4[0xC4 - 0x70];
    gfn mFunc0xC4;
};

struct Self0210AA50 {
    gptr<Inner0210AA50> mInner0x0;
};

struct Buffer0210AA50 {
    be<u32> mWords[16];
};

PAINTSPLASH_OFFSET(Inner0210AA50, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner0210AA50, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Inner0210AA50, mFunc0xC4, 0xC4);
PAINTSPLASH_OFFSET(Self0210AA50, mInner0x0, 0x0);

static void copyLocalAndCall_0210AA50(Self0210AA50* self)
{
    PAINTSPLASH_FUNC(0x0210AA50, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mInner0x0->mFunc0x1C.get(), self);
    u32 secondResult = gabi::call_ptr<u32>(self->mInner0x0->mFunc0x6C.get(), self, 0u); (void)gabi::load<f32>(secondResult);
    gabi::Local<Buffer0210AA50> source;
    gabi::Local<Buffer0210AA50> destination;
    gabi::call<void>(0x0210E2F8, source.get(), gabi::at<u8>(firstResult));
    u32 accumulator = 0u;
    u32 multiplier = 1u;
    for (u32 i = 0; (s32)i < 16; ++i) {
        destination->mWords[i] = source->mWords[i].get(), accumulator += (i + 1u) * multiplier, multiplier *= 2u;
    }
    gabi::call_ptr<void>(self->mInner0x0->mFunc0xC4.get(), self, gabi::at<u8>(gabi::ea(destination.get()) + accumulator - 983041u));
}

VERIFY(0x0210AA50, copyLocalAndCall_0210AA50);

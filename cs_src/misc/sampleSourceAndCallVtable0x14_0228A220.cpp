#include "paintsplash.h"

struct Source0228A220 {
    u8 _opaque;
};

struct Dest0228A220 {
    u8 _pad0x04[0x04];
    be<u32> mWords[12];
};

struct Buffer0228A220 {
    be<u32> mWords[12];
};

struct Vtable0228A220 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Object0228A220 {
    gptr<Vtable0228A220> mVtable;
};

PAINTSPLASH_OFFSET(Dest0228A220, mWords, 0x04);
PAINTSPLASH_OFFSET(Vtable0228A220, mFunc0x14, 0x14);

static void sampleSourceAndCallVtable0x14_0228A220(Object0228A220* self, Dest0228A220* dest, Source0228A220* source)
{
    PAINTSPLASH_FUNC(0x0228A220, void, self, dest, source);
    gabi::Local<Buffer0228A220> buffer;
    gabi::call<void>(0x0225A6B0, source, buffer.get());
    for (u32 i = 0; i < 12; i++) dest->mWords[i] = buffer->mWords[i].get();
    Vtable0228A220* vtable = self->mVtable.get();
    f32 first = gabi::call<f32>(0x0226526C, source);
    f32 second = gabi::call<f32>(0x02265134, source);
    f32 third = gabi::call<f32>(0x0226527C, source);
    gabi::call_ptr<void>(vtable->mFunc0x14.get(), self, dest, first, second, third);
}

VERIFY(0x0228A220, sampleSourceAndCallVtable0x14_0228A220);

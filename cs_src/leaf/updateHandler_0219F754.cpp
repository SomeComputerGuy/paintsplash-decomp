#include "paintsplash.h"
#include "Class_0219F754.h"

struct Vtable0219F754 {
    u8 _pad0x6C[0x6C];
    gfn mFunc0x6C;
};

struct Inner0219F754 {
    u8 _pad0x4[0x4];
    gptr<Vtable0219F754> mVtable0x4;
};

struct Global0219F754 {
    u8 _pad0x20[0x20];
    gptr<Inner0219F754> mInner0x20;
};

struct Handler0219F754 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Vtable0219F754, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Inner0219F754, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Global0219F754, mInner0x20, 0x20);

static void updateHandler_0219F754(Class_0219F754* self)
{
    PAINTSPLASH_FUNC(0x0219F754, void, self);
    gabi::call<void>(0x0242D4E8u, gabi::at<Handler0219F754>(gabi::load<u32>(0x100B5F44u & ~3u) + 0x668u));
    if (self->field_0x2C5D.get() == 0) {
        gabi::call<void>(0x0242D80Cu, gabi::at<Handler0219F754>(gabi::load<u32>(0x100B5F44u & ~3u) + 0x668u), 0u);
    }
    Inner0219F754* inner = gabi::at<Global0219F754>(gabi::load<u32>(0x100B5F44u & ~3u))->mInner0x20.get();
    gabi::call_ptr<void>(inner->mVtable0x4->mFunc0x6C.get(), inner);
}

VERIFY(0x0219F754, updateHandler_0219F754);

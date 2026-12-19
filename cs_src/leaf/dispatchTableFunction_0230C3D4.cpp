#include "paintsplash.h"
#include "Class_0230C3D4.h"

struct Funcs0230C3D4 {
    u8 _pad0x34[0x34];
    gfn mFn0x34;
};

PAINTSPLASH_OPAQUE(Holder0230C3D4);

struct Entry0230C3D4 {
    u8 _pad0x4[0x4];
    gptr<Holder0230C3D4> mPtr0x4;
};

PAINTSPLASH_OFFSET(Funcs0230C3D4, mFn0x34, 0x34);
PAINTSPLASH_OFFSET(Entry0230C3D4, mPtr0x4, 0x4);

static u32 dispatchTableFunction_0230C3D4(Class_0230C3D4* self)
{
    PAINTSPLASH_FUNC(0x0230C3D4, u32, self);
    u32 offset = self->mIndex0x4C << 2;
    Holder0230C3D4* holder = gabi::at<Entry0230C3D4>(gabi::ea(self) + offset)->mPtr0x4.get();
    Funcs0230C3D4* funcs = gabi::at<Funcs0230C3D4>(gabi::load<u32>(gabi::ea(holder) + 0x8u));
    return gabi::call_ptr<u32>(funcs->mFn0x34.get(), holder);
}

VERIFY(0x0230C3D4, dispatchTableFunction_0230C3D4);

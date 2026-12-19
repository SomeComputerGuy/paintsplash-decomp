#include "paintsplash.h"
#include "Class_022F6F48.h"

struct Holder022F6F48 {
    u8 _pad0x0C[0x0C];
    gfn mFunc0x0C;
};

struct Inner022F6F48 {
    u8 _pad0x1C[0x1C];
    gptr<Holder022F6F48> mHolder0x1C;
};

PAINTSPLASH_OFFSET(Inner022F6F48, mHolder0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder022F6F48, mFunc0x0C, 0x0C);

static void releaseObjectFields022F6F48(Class_022F6F48* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022F6F48, void, self, flags);
    if (!self) return;
    u32 field30 = self->field_0x30;
    if (field30 != 0u) {
        Inner022F6F48* inner = gabi::at<Inner022F6F48>(field30);
        gabi::call_ptr<void>(inner->mHolder0x1C->mFunc0x0C.get(), field30, 3u);
    }
    u32 field2C = self->field_0x2C;
    if (field2C != 0u) gabi::call<void>(0x0241406Cu, field2C);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x022F6F48, releaseObjectFields022F6F48);

#include "paintsplash.h"
#include "Class_022C2928.h"

struct Vtable022C4F84 {
    u8 _pad0x74[0x74];
    be<u32> mFunc0x74;
};

struct Nested022C4F84 {
    gptr<Vtable022C4F84> mVtable;
};

PAINTSPLASH_OFFSET(Vtable022C4F84, mFunc0x74, 0x74);
PAINTSPLASH_OFFSET(Nested022C4F84, mVtable, 0);

static void callVirtual0x74OnNested_022C4F84(Class_022C2928* self)
{
    PAINTSPLASH_FUNC(0x022C4F84, void, self);
    Nested022C4F84* nested = gabi::at<Nested022C4F84>(self->mNested0x9AC);
    u32 func = nested->mVtable->mFunc0x74;
    gabi::tail_ptr<void>(func, nested, self);
}

VERIFY(0x022C4F84, callVirtual0x74OnNested_022C4F84);

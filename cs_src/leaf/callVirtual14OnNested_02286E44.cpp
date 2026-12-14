#include "paintsplash.h"

struct Vtable02286E44 {
    u8 _pad0x14[0x14];
    be<u32> mFunction0x14;
};

struct Nested02286E44 {
    gptr<Vtable02286E44> mVtable0x0;
};

struct Object02286E44 {
    u8 _pad0x54[0x54];
    gptr<Nested02286E44> mNested0x54;
};

PAINTSPLASH_OFFSET(Vtable02286E44, mFunction0x14, 0x14);
PAINTSPLASH_OFFSET(Object02286E44, mNested0x54, 0x54);

static void callVirtual14OnNested_02286E44(Object02286E44* self)
{
    PAINTSPLASH_FUNC(0x02286E44, void, self);
    Nested02286E44* nested = self->mNested0x54.get();
    u32 function = nested->mVtable0x0->mFunction0x14;
    gabi::tail_ptr<void>(function, nested, self);
}

VERIFY(0x02286E44, callVirtual14OnNested_02286E44);

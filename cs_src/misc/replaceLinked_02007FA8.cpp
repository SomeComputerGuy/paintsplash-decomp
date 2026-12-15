#include "paintsplash.h"

struct Link02007FA8 {
    u8 _pad0x7C[0x7C];
    gfn mFunc0x7C;
    u8 _pad0x80[0x4C];
    gfn mFunc0xCC;
};

struct Self02007FA8 {
    gptr<Link02007FA8> mField0x0;
};

struct First02007FA8 {
    be<u32> mField0x0;
};

struct Second02007FA8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Link02007FA8, mFunc0x7C, 0x7C);
PAINTSPLASH_OFFSET(Link02007FA8, mFunc0xCC, 0xCC);

static void replaceLinked_02007FA8(Self02007FA8* self)
{
    PAINTSPLASH_FUNC(0x02007FA8, void, self);
    First02007FA8* first = gabi::call_ptr<First02007FA8*>(self->mField0x0->mFunc0x7C.get(), self, 0u);
    u32 linked = first->mField0x0.get();
    Second02007FA8* second = gabi::call_ptr<Second02007FA8*>(self->mField0x0->mFunc0xCC.get(), self);
    u32 replacement = gabi::call<u32>(0x020075F0, linked);
    second->mField0x0 = replacement;
}

VERIFY(0x02007FA8, replaceLinked_02007FA8);

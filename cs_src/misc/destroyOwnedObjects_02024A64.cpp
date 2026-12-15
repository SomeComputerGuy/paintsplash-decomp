#include "paintsplash.h"

struct Vtable02024A64 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
    u8 _pad0x18[0x1C];
    be<u32> mFunc0x34;
};

struct Owned02024A64 {
    gptr<Vtable02024A64> mVtable;
};

struct Self02024A64 {
    u8 _pad0x4[0x4];
    gptr<Owned02024A64> mOwned0x4;
    gptr<Owned02024A64> mOwned0x8;
};

PAINTSPLASH_OFFSET(Vtable02024A64, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Vtable02024A64, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Owned02024A64, mVtable, 0x0);
PAINTSPLASH_OFFSET(Self02024A64, mOwned0x4, 0x4);
PAINTSPLASH_OFFSET(Self02024A64, mOwned0x8, 0x8);

static void destroyOwnedObjects02024A64(Self02024A64* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02024A64, void, self, flags);
    if (self == nullptr) {
        return;
    }
    Owned02024A64* owned0x4 = self->mOwned0x4;
    if (owned0x4 != nullptr) {
        gabi::call_ptr<void>(owned0x4->mVtable->mFunc0x34, owned0x4);
    }
    Owned02024A64* owned0x8 = self->mOwned0x8;
    if (owned0x8 != nullptr) {
        gabi::call_ptr<void>(owned0x8->mVtable->mFunc0x14, owned0x8);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02024A64, destroyOwnedObjects02024A64);

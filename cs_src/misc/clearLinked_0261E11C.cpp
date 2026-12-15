#include "paintsplash.h"

struct First0261E11C {
    u8 _opaque;
};

struct FuncTable0261E11C {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Linked0261E11C {
    u8 _pad0x2B4[0x2B4];
    gptr<FuncTable0261E11C> mField0x2B4;
};

struct Self0261E11C {
    gptr<First0261E11C> mField0x0;
    gptr<Linked0261E11C> mField0x4;
};

PAINTSPLASH_OFFSET(FuncTable0261E11C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Linked0261E11C, mField0x2B4, 0x2B4);

static void clearLinked_0261E11C(Self0261E11C* self)
{
    PAINTSPLASH_FUNC(0x0261E11C, void, self);
    if (self->mField0x0.get() != nullptr) {
        gabi::call<void>(0x02377884, self->mField0x0.get());
        self->mField0x0 = nullptr;
    }
    Linked0261E11C* linked = self->mField0x4.get();
    if (linked != nullptr) {
        gabi::call_ptr<void>(linked->mField0x2B4->mFunc0x34.get(), linked);
        self->mField0x4 = nullptr;
    }
}

VERIFY(0x0261E11C, clearLinked_0261E11C);

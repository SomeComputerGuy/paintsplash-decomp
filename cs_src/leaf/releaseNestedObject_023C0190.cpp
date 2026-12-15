#include "paintsplash.h"

struct Inner023C0190 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

struct Object023C0190 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
};

PAINTSPLASH_OFFSET(Inner023C0190, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object023C0190, mField0x9C, 0x9C);

static void releaseNestedObject023C0190(Object023C0190* self)
{
    PAINTSPLASH_FUNC(0x023C0190, void, self);
    if (self->mField0x9C != 0) {
        if (gabi::at<Inner023C0190>(self->mField0x9C)->mField0x38 != 0) {
            gabi::call<void>(0x0241413C, gabi::at<Inner023C0190>(self->mField0x9C)->mField0x38.get());
        }
        gabi::call<void>(0x0241413C, self->mField0x9C.get());
        self->mField0x9C = 0;
    }
}

VERIFY(0x023C0190, releaseNestedObject023C0190);

#include "paintsplash.h"
#include "Class_023C18E0.h"

struct Inner023C0190 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Inner023C0190, mField0x38, 0x38);

static void releaseNestedObject023C0190(Class_023C18E0* self)
{
    PAINTSPLASH_FUNC(0x023C0190, void, self);
    if (self->field_0x9C != 0) {
        if (gabi::at<Inner023C0190>(self->field_0x9C)->mField0x38 != 0) {
            gabi::call<void>(0x0241413C, gabi::at<Inner023C0190>(self->field_0x9C)->mField0x38.get());
        }
        gabi::call<void>(0x0241413C, self->field_0x9C.get());
        self->field_0x9C = 0;
    }
}

VERIFY(0x023C0190, releaseNestedObject023C0190);

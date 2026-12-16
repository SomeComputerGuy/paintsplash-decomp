#include "paintsplash.h"

struct Object022C1E9C {
    u8 _pad0x138[0x138];
    be<u32> mField0x138;
};

struct Inner022C1E9C {
    be<u8> mField0x0;
};

PAINTSPLASH_OFFSET(Object022C1E9C, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Inner022C1E9C, mField0x0, 0x0);

static void updateLinkedObject022C1E9C(Object022C1E9C* self)
{
    PAINTSPLASH_FUNC(0x022C1E9C, void, self);
    u32 object = gabi::call<u32>(0x02262800, self);
    u32 linked = gabi::at<Object022C1E9C>(object)->mField0x138;
    if (linked == 0) {
        return;
    }
    object = gabi::call<u32>(0x02262800, self);
    linked = gabi::at<Object022C1E9C>(object)->mField0x138;
    if (gabi::at<Inner022C1E9C>(linked)->mField0x0 == 0) {
        return;
    }
    gabi::call<void>(0x022C4810, self);
    gabi::call<void>(0x022C45A0, self);
}

VERIFY(0x022C1E9C, updateLinkedObject022C1E9C);

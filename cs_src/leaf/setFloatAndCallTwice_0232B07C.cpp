#include "paintsplash.h"

struct Object0232B07C {
    u8 _pad0xBCC[0xBCC];
    be<f32> mField0xBCC;
};

PAINTSPLASH_OFFSET(Object0232B07C, mField0xBCC, 0xBCC);

static void setFloatAndCallTwice_0232B07C(Object0232B07C* self)
{
    PAINTSPLASH_FUNC(0x0232B07C, void, self);
    self->mField0xBCC = gabi::load<f32>(0x10038010u);
    gabi::call<void>(0x0232AA54, self);
    gabi::call<void>(0x0232AABC, self);
}

VERIFY(0x0232B07C, setFloatAndCallTwice_0232B07C);

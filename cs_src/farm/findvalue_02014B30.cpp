#include "paintsplash.h"
#include "Class_02014B30.h"

struct Node02014B30 {
    u8 _pad0x00[0x0C];
    be<s32> mValue0x0C;
};

struct Arg02014B30 {
    be<s32> mValue0x00;
};

PAINTSPLASH_OFFSET(Node02014B30, mValue0x0C, 0x0C);

static Node02014B30* findValue02014B30(Class_02014B30* self, Arg02014B30* arg)
{
    PAINTSPLASH_FUNC(0x02014B30, Node02014B30*, self, arg);
    Node02014B30* result = gabi::call<Node02014B30*>(0x02014AE0, self, arg);
    u32 field = self->field_0x4.get();
    if (gabi::ea(result) == field) {
        return result;
    }
    if (arg->mValue0x00.get() < result->mValue0x0C.get()) {
        return gabi::at<Node02014B30>(field);
    }
    return result;
}

VERIFY(0x02014B30, findValue02014B30);

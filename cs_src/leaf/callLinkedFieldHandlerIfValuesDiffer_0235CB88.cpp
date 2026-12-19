#include "paintsplash.h"
#include "Class_0235CB88.h"

struct LinkedObject0235CB88 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct ObjectWithLinked0235CB88 {
    u8 _pad0x160[0x160];
    gptr<LinkedObject0235CB88> mField0x160;
};

PAINTSPLASH_OFFSET(LinkedObject0235CB88, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ObjectWithLinked0235CB88, mField0x160, 0x160);

static void callLinkedFieldHandlerIfValuesDiffer_0235CB88(Class_0235CB88* self, ObjectWithLinked0235CB88* holder)
{
    PAINTSPLASH_FUNC(0x0235CB88, void, self, holder);
    LinkedObject0235CB88* linked = holder->mField0x160.get();
    if (linked->mField0x4 == self->field_0x8) return;
    gabi::call<void>(0x0235C6E4, self, (f32)linked->mField0x4);
}

VERIFY(0x0235CB88, callLinkedFieldHandlerIfValuesDiffer_0235CB88);

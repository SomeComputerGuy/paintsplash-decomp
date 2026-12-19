#include "paintsplash.h"
#include "Class_02050324.h"

struct LinkedNode02050324 {
    be<u32> mField0x0;
    be<u32> mNext0x4;
};

PAINTSPLASH_OFFSET(LinkedNode02050324, mField0x0, 0);
PAINTSPLASH_OFFSET(LinkedNode02050324, mNext0x4, 4);

static u32 releaseCurrentNode_02050324(Class_02050324* self)
{
    PAINTSPLASH_FUNC(0x02050324, u32, self);
    u32 node = self->field_0x30;
    if ((s32)node == 0) return 0xFFFFFFFFu;
    if (self->field_0x2C == node) {
        gabi::call<void>(0x020AD04C, self->field_0x38 + 8u, node), self->field_0x2C = 0u, self->field_0x30 = 0u;
        return 0u;
    }
    u32 next = gabi::at<LinkedNode02050324>(node)->mNext0x4;
    self->field_0x30 = next, gabi::call<void>(0x020502EC, node), gabi::call<void>(0x020AD04C, self->field_0x38 + 8u, node);
    return 0u;
}

VERIFY(0x02050324, releaseCurrentNode_02050324);

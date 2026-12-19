#include "paintsplash.h"
#include "Class_02317910.h"

static u8 func_02317910(Class_02317910* arg0)
{
    PAINTSPLASH_FUNC(0x02317910, u8, arg0);
    return arg0->field_0xD30.get();
}

VERIFY(0x02317910, func_02317910);

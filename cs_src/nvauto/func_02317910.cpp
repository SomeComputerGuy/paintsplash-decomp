#include "paintsplash.h"

static u8 func_02317910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317910, u8, arg0);
    return gabi::load<u8>(arg0 + 0xD30);
}

VERIFY(0x02317910, func_02317910);

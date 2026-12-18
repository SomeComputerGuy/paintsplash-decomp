#include "paintsplash.h"

static void func_021DE7B8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021DE7B8, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x84, farg0);
}

VERIFY(0x021DE7B8, func_021DE7B8);

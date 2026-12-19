#include "paintsplash.h"
#include "Class_021DE7B8.h"

static void func_021DE7B8(Class_021DE7B8* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021DE7B8, void, arg0, farg0);
    arg0->field_0x84 = farg0;
}

VERIFY(0x021DE7B8, func_021DE7B8);

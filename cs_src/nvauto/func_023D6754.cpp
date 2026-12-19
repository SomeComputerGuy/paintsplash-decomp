#include "paintsplash.h"
#include "Class_023D6754.h"

static void func_023D6754(Class_023D6754* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023D6754, void, arg0, arg1);
    arg0->field_0x4 = (s32)(arg1);
}

VERIFY(0x023D6754, func_023D6754);

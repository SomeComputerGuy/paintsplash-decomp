#include "paintsplash.h"

struct ProjectBinary0267CB28 {
    u8 _pad0x0[0xC];
    be<s32> mField0xC;
};

PAINTSPLASH_OFFSET(ProjectBinary0267CB28, mField0xC, 0xC);

static s32 getProjectValue_0267CB28(void* arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0267CB28, s32, arg3, arg4);
    ProjectBinary0267CB28* project = gabi::call<ProjectBinary0267CB28*>(0x0267CAEC, arg3, arg4);
    if (project == nullptr)
        return -1;
    s32 value = project->mField0xC;
    if (value == -1)
        return -11;
    return value;
}

VERIFY(0x0267CB28, getProjectValue_0267CB28);

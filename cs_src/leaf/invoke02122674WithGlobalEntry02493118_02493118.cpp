#include "paintsplash.h"

struct MutexInstance02493118 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance02493118, mField0x14, 0x14);

struct GlobalEntryValue02493118;

struct GlobalEntry02493118 {
    u8 _pad0x88[0x88];
    gptr<GlobalEntryValue02493118> mField0x88;
};

PAINTSPLASH_OFFSET(GlobalEntry02493118, mField0x88, 0x88);

struct GlobalEntryValue02493118 {
    u8 _pad0x2C[0x2C];
    be<u32> mValue0x2C;
};

PAINTSPLASH_OFFSET(GlobalEntryValue02493118, mValue0x2C, 0x2C);

static u32 invoke02122674WithGlobalEntry02493118_02493118(void* first, void* second, void* third, void* fourth)
{
    PAINTSPLASH_FUNC(0x02493118, u32, first, second, third, fourth);
    GlobalEntry02493118* entry = gabi::at<GlobalEntry02493118>(gabi::load<u32>(0x100B5F40u));
    u32 result = gabi::call<u32>(0x02122674, (u32)entry->mField0x88->mValue0x2C, first, second, third, fourth, 0u);
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance02493118>(instance)->mField0x14 = 1;
    return result;
}

VERIFY(0x02493118, invoke02122674WithGlobalEntry02493118_02493118);

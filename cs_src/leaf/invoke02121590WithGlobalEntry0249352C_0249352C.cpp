#include "paintsplash.h"

struct MutexInstance0249352C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance0249352C, mField0x14, 0x14);

struct GlobalEntryValue0249352C;

struct GlobalEntry0249352C {
    u8 _pad0x88[0x88];
    gptr<GlobalEntryValue0249352C> mField0x88;
};

PAINTSPLASH_OFFSET(GlobalEntry0249352C, mField0x88, 0x88);

struct GlobalEntryValue0249352C {
    u8 _pad0x30[0x30];
    be<u32> mValue0x30;
};

PAINTSPLASH_OFFSET(GlobalEntryValue0249352C, mValue0x30, 0x30);

static u32 invoke02121590WithGlobalEntry0249352C_0249352C(void* first, void* second, void* third, void* fourth)
{
    PAINTSPLASH_FUNC(0x0249352C, u32, first, second, third, fourth);
    GlobalEntry0249352C* entry = gabi::at<GlobalEntry0249352C>(gabi::load<u32>(0x100B5F40u));
    u32 result = gabi::call<u32>(0x02121590, (u32)entry->mField0x88->mValue0x30, first, second, third, fourth, 0u);
    u32 instance = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<MutexInstance0249352C>(instance)->mField0x14 = 1;
    return result;
}

VERIFY(0x0249352C, invoke02121590WithGlobalEntry0249352C_0249352C);

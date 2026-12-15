#include "paintsplash.h"

struct TableEntry022C7120 {
    u8 _pad0x4[0x4];
    gptr<void> mInner0x4;
};

struct Inner022C7120 {
    u8 _pad0xA4C[0xA4C];
    be<u32> mValue0xA4C;
};

struct TableHolder022C7120 {
    u8 _pad0xC[0xC];
    gptr<TableEntry022C7120> mTable0xC;
    u8 _pad0x1C4[0x1C4];
    be<u32> mField0x1D4;
};

struct IndirectTarget022C7120 {
    u8 _pad0x14[0x14];
    be<u32> mFn0x14;
};

struct IndirectOwner022C7120 {
    u8 _pad0x9A4[0x9A4];
    be<u32> mField0x9A4;
    be<u32> mVtableField0x9A8;
};

PAINTSPLASH_OFFSET(TableEntry022C7120, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Inner022C7120, mValue0xA4C, 0xA4C);
PAINTSPLASH_OFFSET(TableHolder022C7120, mTable0xC, 0xC);
PAINTSPLASH_OFFSET(IndirectTarget022C7120, mFn0x14, 0x14);
PAINTSPLASH_OFFSET(IndirectOwner022C7120, mField0x9A4, 0x9A4);
PAINTSPLASH_OFFSET(IndirectOwner022C7120, mVtableField0x9A8, 0x9A8);

static void processTable022C7120_022C7120(void* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x022C7120, void, self, mode);
    if ((s32)mode != 0) {
        for (u32 index = 0; index < 0x200u; index++) {
            u32 tablePtr = *gabi::at<be<u32>>(gabi::ea(self) + 0xCu);
            u32 entry = *gabi::at<be<u32>>(tablePtr + index * 4u);
            void* inner = gabi::at<void>(*gabi::at<be<u32>>(entry + 0x4u));
            if (!inner)
                continue;
            u32 value = *gabi::at<be<u32>>(gabi::ea(inner) + 0xA4Cu);
            if ((s32)value == -1)
                continue;
            void* global = gabi::at<void>(*gabi::at<be<u32>>(0x100B5F58u));
            gabi::call<void>(0x02223360, global, value);
        }
    }
    gabi::call<void>(0x022C6E54, self);
    void* manager = gabi::call<void*>(0x022D9420, gabi::at<void>(*gabi::at<be<u32>>(0x100B5EF4u)));
    IndirectTarget022C7120* target = gabi::at<IndirectTarget022C7120>(*gabi::at<be<u32>>(gabi::ea(manager) + 0x9A8u));
    gabi::call_ptr<void>(target->mFn0x14.get(), gabi::at<void>(gabi::ea(manager) + 0x9A4u));
    u32 sameObject = *gabi::at<be<u32>>(gabi::ea(manager) + 0x9A4u);
    void* managerAgain = gabi::call<void*>(0x022D9420, (void*)(sameObject, (u32)*gabi::at<be<u32>>(0x100B5EF4u)));
    gabi::call<void>(0x022C6C9C, self, sameObject, managerAgain, 0u);
}

VERIFY(0x022C7120, processTable022C7120_022C7120);

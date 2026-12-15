#include "paintsplash.h"

struct Self02573198 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Linked02573198 {
    be<u32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Linked02573198, mField0x0, 0);
PAINTSPLASH_OFFSET(Linked02573198, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Linked02573198, mField0x18, 0x18);

static u32 finishLinkedUpdate_02573198()
{
    u32 target = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(target + 0x14u, 1u);
    return target;
}

static u32 updateLinkedState_02573198(Self02573198* self)
{
    PAINTSPLASH_FUNC(0x02573198, u32, self);
    if ((self->mField0x0.get() | self->mField0x4.get()) != 0u) {
        u32 linkedAddress = gabi::call<u32>(0x02414A40, self);
        if (linkedAddress != 0u) {
            Linked02573198* linked = gabi::at<Linked02573198>(linkedAddress);
            if (linked->mField0x0.get() != 0u && linked->mField0x14.get() == self->mField0x8.get()) {
                u32 mid = gabi::call<u32>(0x0226DBCC, self);
                u32 updated = gabi::call<u32>(0x0225B5D8, mid);
                gabi::at<Linked02573198>(updated)->mField0x18 |= 0x1000u;
                u32 check = gabi::call<u32>(0x02301564, gabi::load<u32>(0x100B5F20u));
                u32 midSecond = gabi::call<u32>(0x0226DBCC, self);
                if (check == 0u) {
                    gabi::call<void>(0x0225D560, midSecond, 1u, 1u, 1u);
                } else {
                    gabi::call<void>(0x0225D57C, midSecond, 1u, 1u, 1u);
                    return finishLinkedUpdate_02573198();
                }
            }
        }
    }
    return finishLinkedUpdate_02573198();
}

VERIFY(0x02573198, updateLinkedState_02573198);

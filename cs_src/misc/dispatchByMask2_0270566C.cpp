#include "paintsplash.h"

struct MaskNodedispatchByMask2 {
    be<s16> mOffset;
    be<s16> mKind;
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(MaskNodedispatchByMask2, mKind, 0x2);
PAINTSPLASH_OFFSET(MaskNodedispatchByMask2, mTable, 0x4);

static void dispatchByMask2_0270566C(u32 self, u32 mask, MaskNodedispatchByMask2* node, u32 arg6, u32 arg7, f32 value)
{
    PAINTSPLASH_FUNC(0x0270566C, void, self, mask, node, arg6, arg7, value);
    s32 kind;
    u32 table;
    s32 baseOff;
    u32 stride;
    u32 obj;
    u32 base;
    u32 entryPtr;
    if ((s32)mask == 0) {
        return;
    }
    (kind = node->mKind.get(), table = node->mTable.get(), baseOff = node->mOffset.get(), stride = ((u32)kind << 3) & 0xFFFFFFF8u);
    for (u32 i = 0; i < 16; i++) {
        if ((mask & 1u) != 0) {
            (obj = gabi::call<u32>(0x026F0D6C, self, i));
            if (obj != 0) {
                (base = obj + (u32)baseOff);
                if (kind < 0) {
                    (gabi::call_ptr<void>(table, base, arg6, arg7, value));
                } else {
                    (entryPtr = gabi::load<u32>(base + (u32)(s32)(s16)table), gabi::call_ptr<void>(gabi::load<u32>(entryPtr + stride + 4), base, arg6, arg7, value));
                }
            }
        }
        (mask >>= 1);
        if (mask == 0) {
            break;
        }
    }
}

VERIFY(0x0270566C, dispatchByMask2_0270566C);

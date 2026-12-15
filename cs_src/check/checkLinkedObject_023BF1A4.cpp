#include "paintsplash.h"

struct CheckLinkedSelf_023BF1A4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(CheckLinkedSelf_023BF1A4, mField0x24, 0x24);

static u32 linkedFromBase_023BF1A4(u32 base, u32 fieldOffset)
{
    u32 value = gabi::load<u32>(base + fieldOffset);
    if (value == 0) {
        return 0;
    }
    return base + fieldOffset + value;
}

static s32 checkLinkedObject_023BF1A4(CheckLinkedSelf_023BF1A4* self)
{
    PAINTSPLASH_FUNC(0x023BF1A4, s32, self);
    if (self == nullptr) { return 0; }
    u32 base = linkedFromBase_023BF1A4(gabi::ea(self) + 0x24u, 0);
    if (base == 0) { return 0; }
    s32 result = gabi::call<s32>(0x023C03DC, linkedFromBase_023BF1A4(base, 0), 0x10040000u + 0x614u);
    if (result != 0) {
        s32 secondResult = gabi::call<s32>(0x023C0414, linkedFromBase_023BF1A4(base, 4), 0x10040000u + 0x638u);
        if (secondResult != 0) { return 1; }
    }
    result = gabi::call<s32>(0x023C044C, linkedFromBase_023BF1A4(base, 0), 0x10040000u + 0x61Cu);
    if (result != 0) {
        result = gabi::call<s32>(0x023C044C, linkedFromBase_023BF1A4(base, 4), 0x10040000u + 0x624u);
        if (result != 0) {
            result = gabi::call<s32>(0x026A11F0, linkedFromBase_023BF1A4(base, 0x18), 0x10040000u + 0x638u);
            if (result != 0) {
                result = gabi::call<s32>(0x023C0484, (u32)result, 0x10040000u + 0x62Cu);
                if (result != 0) { return 1; }
            }
        }
    }
    result = gabi::call<s32>(0x023C036C, linkedFromBase_023BF1A4(base, 0), 0x10040000u + 0x630u);
    if (result == 0) { return 0; }
    result = gabi::call<s32>(0x023C0414, linkedFromBase_023BF1A4(base, 4), 0x10040000u + 0x638u);
    if (result == 0) { return 0; }
    return 1;
}

VERIFY(0x023BF1A4, checkLinkedObject_023BF1A4);

#include "paintsplash.h"
#include "Class_02429824.h"

static u32 find02429724(Class_02429824* self, u32 mode, u32 target)
{
    PAINTSPLASH_FUNC(0x02429724, u32, self, mode, target);
    if (mode == 0) {
        u32 cursor = (u32)self->field_0x8;
        if (cursor == (u32)self->field_0x4) {
            return 0;
        }
        u32 begin = (u32)self->field_0x4;
        while (cursor != begin) {
            u32 elem = gabi::load<u32>(cursor - 4);
            if (gabi::call<u32>(0x02425C20, elem) == 0 && gabi::load<u32>(elem + 0x120) == 0 && elem != target) {
                break;
            }
            cursor -= 4;
        }
        if (cursor == begin) {
            return 0;
        }
        return gabi::load<u32>(cursor - 4);
    }
    if (mode == 1) {
        u32 cursor = (u32)self->field_0x28;
        if (cursor == (u32)self->field_0x24) {
            return 0;
        }
        u32 begin = (u32)self->field_0x24;
        while (cursor != begin) {
            u32 elem = gabi::load<u32>(cursor - 4);
            if (gabi::call<u32>(0x02425C20, elem) == 0 && (s32)gabi::load<u32>(elem + 0x120) == 1 && elem != target) {
                break;
            }
            cursor -= 4;
        }
        if (cursor == begin) {
            return 0;
        }
        return gabi::load<u32>(cursor - 4);
    }
    return 0;
}

VERIFY(0x02429724, find02429724);

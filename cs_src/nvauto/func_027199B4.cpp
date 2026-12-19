#include "paintsplash.h"
#include "Class_02719568.h"

static void func_027199B4(Class_02719568* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x027199B4, void, arg0, arg1, arg2, arg3);
    switch ((s32)(u32)arg3) {
    case 1:
        if ((s32)arg0->field_0x47C.get() == 0xFF || arg1 == 0xFF) {
            arg0->field_0x47C = (u8)arg1;
        }
        if ((s32)arg0->field_0x470.get() == -1 || arg2 == -1) {
            arg0->field_0x470 = (s32)(arg2);
            return;
        }
        return;
    case 2:
        if ((s32)arg0->field_0x47D.get() == 0xFF || arg1 == 0xFF) {
            arg0->field_0x47D = (u8)arg1;
        }
        if ((s32)arg0->field_0x474.get() == -1 || arg2 == -1) {
            arg0->field_0x474 = (s32)(arg2);
            return;
        }
        break;
    case 3:
        if ((s32)arg0->field_0x47E.get() == 0xFF || arg1 == 0xFF) {
            arg0->field_0x47E = (u8)arg1;
        }
        if ((s32)arg0->field_0x478.get() == -1 || arg2 == -1) {
            arg0->field_0x478 = (s32)(arg2);
            return;
        }
        break;
    }
}

VERIFY(0x027199B4, func_027199B4);

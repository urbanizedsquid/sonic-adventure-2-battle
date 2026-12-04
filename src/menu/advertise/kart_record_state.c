#include <include/menu/advertise/kart_menu_draw.h>
#include <include/menu/advertise/kart_menu_types.h>
#include <MAIN/cart_course_gc.h>
#include <samt/sonic/task.h>

AD_KART_PANEL advertise_kart_record_state_ad_kart_panel;
int kartRecordScrollTop[2];
task *advertise_kart_record_state_task_pointer;
KartMenuMotion advertise_kart_record_state_kart_menu_motion;
CartCourseRecordGC *advertise_kart_record_state_cart_course_record_gc_pointer;

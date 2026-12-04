#ifndef COMMON_FLASH_MANAGER_API_H
#define COMMON_FLASH_MANAGER_API_H
/* The two count factories have different argument counts. Both store low8. */
void FlashTaskCreate(float,float,float,float);
void FlashTaskCreateCount(float,float,float,float,unsigned char);
void FlashTaskCreateWithCount(float,float,float,float,unsigned char,float);
#endif

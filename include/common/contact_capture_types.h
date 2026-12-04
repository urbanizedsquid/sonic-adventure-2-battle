#ifndef COMMON_CONTACT_CAPTURE_TYPES_H
#define COMMON_CONTACT_CAPTURE_TYPES_H

#include <common/contact_capture_records.h>

/* Task registry and borrowed-model lifetime accesses. */
static_assert(offsetof(task,ptp) == 0x8);
static_assert(offsetof(task,exec) == 0x10);
static_assert(offsetof(task,disp) == 0x14);
static_assert(offsetof(task,dest) == 0x18);
static_assert(offsetof(task,ocp) == 0x30);
static_assert(offsetof(taskwk,wtimer) == 0x6);
static_assert(offsetof(taskwk,scl.y) == 0x24);


/* Native task, contact-transform and trail accesses used by stage22. */
size_assert(task,80);
static_assert(offsetof(task,twp) == 0x34);
static_assert(offsetof(task,mwp) == 0x38);
static_assert(offsetof(task,fwp) == 0x3c);
size_assert(taskwk,48);
static_assert(offsetof(taskwk,mode) == 0x0);
static_assert(offsetof(taskwk,flag) == 0x4);
static_assert(offsetof(taskwk,ang) == 0x8);
static_assert(offsetof(taskwk,pos) == 0x14);
static_assert(offsetof(taskwk,cwp) == 0x2c);
size_assert(motionwk,64);
static_assert(offsetof(motionwk,spd) == 0x0);
size_assert(Sa2GameState,240);
static_assert(offsetof(Sa2GameState,timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState,stageFrameCount) == 0x7c);
size_assert(ContactWork,392);
static_assert(offsetof(ContactWork,matrix) == 0x0);
static_assert(offsetof(ContactWork,rotation) == 0x30);
static_assert(offsetof(ContactWork,previous_flags) == 0x184);
size_assert(AL_TRAIL_STYLE,28);
static_assert(offsetof(AL_TRAIL_STYLE,flags) == 0x0);
static_assert(offsetof(AL_TRAIL_STYLE,endWidth) == 0x4);
static_assert(offsetof(AL_TRAIL_STYLE,startWidth) == 0x8);
static_assert(offsetof(AL_TRAIL_STYLE,startColor) == 0xc);
static_assert(offsetof(AL_TRAIL_STYLE,endColor) == 0x10);
static_assert(offsetof(AL_TRAIL_STYLE,textureNumber) == 0x18);
size_assert(AL_TRAIL_BUFFER,20);
static_assert(offsetof(AL_TRAIL_BUFFER,points) == 0x0);
static_assert(offsetof(AL_TRAIL_BUFFER,capacity) == 0x4);
static_assert(offsetof(AL_TRAIL_BUFFER,head) == 0x8);
static_assert(offsetof(AL_TRAIL_BUFFER,count) == 0xc);
static_assert(offsetof(AL_TRAIL_BUFFER,lastFrame) == 0x10);
size_assert(TRAIL_VECTOR_COORDINATES,12);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES,vector) == 0x0);
static_assert(offsetof(TRAIL_VECTOR_COORDINATES,coordinates) == 0x0);
size_assert(TRAIL_COLOR_VERTEX,16);
static_assert(offsetof(TRAIL_COLOR_VERTEX,coordinates) == 0x0);
static_assert(offsetof(TRAIL_COLOR_VERTEX,col) == 0xc);
size_assert(TRAIL_TEXTURE_VERTEX,24);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,coordinates) == 0x0);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,u) == 0xc);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,v) == 0x10);
static_assert(offsetof(TRAIL_TEXTURE_VERTEX,col) == 0x14);
size_assert(TRAIL_VERTEX_SCRATCH,720);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,colorApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,color) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,textureApi) == 0x0);
static_assert(offsetof(TRAIL_VERTEX_SCRATCH,texture) == 0x0);

/* ContactWorkConsumedFields: ceiling, floor and side resolution accesses. */
static_assert(offsetof(ContactWork, flags) == 0x60);
static_assert(offsetof(ContactWork, ceiling_offset) == 0x70);
static_assert(offsetof(ContactWork, radius) == 0x74);
static_assert(offsetof(ContactWork, floor_offset) == 0x78);
static_assert(offsetof(ContactWork, snap_distance) == 0x7c);
static_assert(offsetof(ContactWork, wall_bounce) == 0x80);
static_assert(offsetof(ContactWork, bounce) == 0x84);
static_assert(offsetof(ContactWork, friction) == 0x88);
static_assert(offsetof(ContactWork, turn) == 0x90);
static_assert(offsetof(ContactWork, previous_position) == 0x94);
static_assert(offsetof(ContactWork, normal) == 0xa0);
static_assert(offsetof(ContactWork, query.pos) == 0xac);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_XL]) == 0xb8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_XU]) == 0xd8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_YL]) == 0xf8);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_YU]) == 0x118);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_ZL]) == 0x138);
static_assert(offsetof(ContactWork, query.hit[XYZS_ASS_ZU]) == 0x158);
static_assert(offsetof(ContactRecord, findflag) == 0x0);
static_assert(offsetof(ContactRecord, angx) == 0x8);
static_assert(offsetof(ContactRecord, angz) == 0xc);
static_assert(offsetof(ContactRecord, onpos) == 0x10);
static_assert(offsetof(ContactRecord, normal) == 0x14);
static_assert(offsetof(NJS_POINT3, x) == 0x0);
static_assert(offsetof(NJS_POINT3, y) == 0x4);
static_assert(offsetof(NJS_POINT3, z) == 0x8);
static_assert(offsetof(Angles, x) == 0x0);
static_assert(offsetof(Angles, y) == 0x4);
static_assert(offsetof(Angles, z) == 0x8);
static_assert(offsetof(NJS_PLANE, px) == 0x0);
static_assert(offsetof(NJS_PLANE, py) == 0x4);
static_assert(offsetof(NJS_PLANE, pz) == 0x8);
static_assert(offsetof(NJS_PLANE, vx) == 0xc);
static_assert(offsetof(NJS_PLANE, vy) == 0x10);
static_assert(offsetof(NJS_PLANE, vz) == 0x14);
size_assert(NJS_POINT3, 12);
size_assert(Angles, 12);
size_assert(NJS_PLANE, 24);

size_assert(ContactRecord,32);
size_assert(ContactQuery,0xCC);
static_assert(OFFSET_OF(ContactWork,query)==0xAC);
static_assert(OFFSET_OF(ContactWork,rotated_offset)==0x178);
static_assert(OFFSET_OF(ContactWork,previous_flags)==0x184);
size_assert(AL_TRAIL_STYLE,28);
size_assert(AL_TRAIL_BUFFER,20);
size_assert(TRAIL_VERTEX_SCRATCH,720);
size_assert(CaptureCamera,40);
static_assert(OFFSET_OF(CameraSystemWork,njcam)==0x16C);
static_assert(OFFSET_OF(playerwk,htp)==0x94);
size_assert(WoodTaskRegistry,0x404);


/* Contact constructor, projection and capture-camera accesses. */
size_assert(ContactWork,392);
static_assert(offsetof(ContactWork,local_offset)==0x64);
static_assert(offsetof(ContactWork,local_offset.y)==0x68);
static_assert(offsetof(ContactWork,drag)==0x8c);
size_assert(CaptureState,88);
static_assert(offsetof(CaptureState,matrix)==0x0);
static_assert(offsetof(CaptureState,texture)==0x30);
static_assert(offsetof(CaptureState,resolution)==0x50);
static_assert(offsetof(CaptureState,buffer)==0x54);
size_assert(NJS_MATRIX,48);
static_assert(offsetof(NJS_MATRIX,m)==0x0);
size_assert(NJS_CAMERA,40);
static_assert(offsetof(NJS_CAMERA,px)==0x0);
static_assert(offsetof(NJS_CAMERA,py)==0x4);
static_assert(offsetof(NJS_CAMERA,pz)==0x8);
static_assert(offsetof(NJS_CAMERA,vx)==0xc);
static_assert(offsetof(NJS_CAMERA,vy)==0x10);
static_assert(offsetof(NJS_CAMERA,vz)==0x14);
static_assert(offsetof(NJS_CAMERA,roll)==0x18);
size_assert(CameraSystemWork,9432);
static_assert(offsetof(CameraSystemWork,njcam)==0x16c);
size_assert(Vec,12);
static_assert(offsetof(Vec,x)==0x0);
static_assert(offsetof(Vec,y)==0x4);
static_assert(offsetof(Vec,z)==0x8);


size_assert(NJS_SCREEN,48);
size_assert(NJS_TEXLIST,8);
size_assert(GJS_MODEL,36);
static_assert(offsetof(NJS_SCREEN,cx)==8);
static_assert(offsetof(NJS_SCREEN,cy)==12);
static_assert(offsetof(NJS_SCREEN,dist)==24);
static_assert(offsetof(NJS_SCREEN,ax)==28);
static_assert(offsetof(NJS_SCREEN,ay)==32);


/* Actual borrowed model/array descriptors and stage task variant slots. */
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(NJS_CNK_MODEL,vlist)==0x0);
size_assert(NJS_CNK_OBJECT,56);
size_assert(GJS_ARRAY,16);
static_assert(offsetof(GJS_ARRAY,id)==0x0);
static_assert(offsetof(GJS_ARRAY,count)==0x2);
static_assert(offsetof(GJS_ARRAY,attrflags)==0x4);
static_assert(offsetof(GJS_ARRAY,base_ptr)==0x8);
size_assert(GJS_MODEL,36);
static_assert(offsetof(GJS_MODEL,arrays)==0x0);
static_assert(offsetof(GJS_MODEL,center)==0x14);
size_assert(playerwk,860);
static_assert(offsetof(playerwk,htp)==0x94);
size_assert(motionwk,64);
static_assert(offsetof(motionwk,parameter)==0x30);
size_assert(task,80);
static_assert(offsetof(task,ctp)==0xc);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(task,work.ptr)==0x4c);
size_assert(taskwk,48);
static_assert(offsetof(taskwk,id)==0x2);
static_assert(offsetof(taskwk,smode)==0x1);
size_assert(CCL_INFO,48);

/* Stage contact initializers consume the maintained collision flags and registry. */
size_assert(colliwk,0xA8);
static_assert(offsetof(colliwk,flag)==0x4);
static_assert(offsetof(WoodTaskRegistry,entries)==0x0);
static_assert(sizeof(((WoodTaskRegistry *)0)->entries)==0x400);

#endif

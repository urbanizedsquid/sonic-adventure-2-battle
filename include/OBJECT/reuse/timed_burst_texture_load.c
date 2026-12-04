/* Original runtime behavior with canonical GC declarations. */






#define AttachmentGCDestroy AttachmentCacheTaskDestroy









#define AttachmentGCTextures basic_test_bomb_attachment_resources_texture_list
#define AttachmentGCAttachedModel basic_test_bomb_attachment_resources_chunk_model_3
#define AttachmentGCCollapseModel basic_test_bomb_attachment_resources_chunk_model_2
#define AttachmentGCFlightModel basic_test_bomb_attachment_resources_chunk_model_1
#define AttachmentGCCollision basic_test_bomb_attachment_resources_collision_shapes
#define AttachmentGCCacheTask basic_test_attachment_texture_runtime_task
#define AttachmentGCTextureName basic_test_e_captex_texture_name
#define AttachmentGCCacheName basic_test_man_tex_texture_name_1
#define AttachmentGCTaskName basic_test_enemy_capturing_bullet_executor_text
#define AttachmentGCEffectName basic_test_enemy_capturing_bullet_pieces_executor_text
#include <common/reuse_task_gc.h>
#include <MAIN/texture_list_load_api.h>
extern NJS_TEXLIST AttachmentGCTextures;
extern char AttachmentGCTextureName[];
extern char AttachmentGCCacheName[];
extern task *AttachmentGCCacheTask;
extern void AttachmentGCCacheIdle(task *);
extern void AttachmentGCCacheDestroy(task *);

void AttachmentGCLoadCache(void)

{

    if (!AttachmentGCCacheTask) {

        LoadNamedTextureList(AttachmentGCTextureName, &AttachmentGCTextures);

        AttachmentGCCacheTask = CreateElementalTask(0, 0, AttachmentGCCacheIdle, AttachmentGCCacheName);

        

        AttachmentGCCacheTask->dest = AttachmentGCCacheDestroy;

    }

}

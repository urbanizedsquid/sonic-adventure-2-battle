typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Node Node;
struct Node {
    unsigned flags;
    void *model;
    Vector position;
    int rotation[3];
    Vector scale;
    Node *child;
    Node *next;
};
typedef struct Root {
    char reserved[44];
    Node *node;
} Root;
typedef struct Bundle {
    char reserved[28];
    Root **roots;
} Bundle;
typedef struct Effect {
    signed char mode;
    char reserved[3];
    float speed;
    unsigned flags;
    unsigned unused;
    unsigned attributes;
    unsigned reserved2;
    Node *node;
    void *owner;
} Effect;
extern Bundle *event_playback_buffer_addresses_event_package_pointer;
extern Effect *event_preview_camera_state_effect_values_pointer[2];
extern Effect *CreateReformWork(Node *);

#pragma optimization_level 0
// Create effects for two adjacent nodes and flip the second node's X and Z scale.
void CreateEventReformPair(void) {
    int i;
    register Effect *effect;
    event_preview_camera_state_effect_values_pointer[0] = CreateReformWork(event_playback_buffer_addresses_event_package_pointer->roots[0]->node);
    event_preview_camera_state_effect_values_pointer[1] = CreateReformWork(event_playback_buffer_addresses_event_package_pointer->roots[0]->node->next);
    for (i = 0; i < 2; ++i) {
        effect = event_preview_camera_state_effect_values_pointer[i];
        effect->mode = 5;
        effect->speed = 0.4f;
        effect->flags = 0x3000;
        effect->attributes = 0x700;
        effect->owner = 0;
        effect->node->flags &= ~2;
    }
    event_playback_buffer_addresses_event_package_pointer->roots[0]->node = event_preview_camera_state_effect_values_pointer[0]->node;
    event_playback_buffer_addresses_event_package_pointer->roots[0]->node->next = event_preview_camera_state_effect_values_pointer[1]->node;
    event_preview_camera_state_effect_values_pointer[1]->node->scale.x = -1.0f;
    event_preview_camera_state_effect_values_pointer[1]->node->scale.z = -1.0f;
    event_preview_camera_state_effect_values_pointer[1]->node->flags &= ~4;
}

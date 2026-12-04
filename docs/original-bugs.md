# Original game bugs

This guide describes bugs in the original North American GameCube game (GSNE8P).
The project keeps these bugs so the source builds the same bytes as the original game.
Each entry gives the conditions for the bug and the result that the checks show.

**Yes** means a player can see or hear the result.
**No** means checks show no visible or audible result in the conditions that the entry describes.
**Not known** means the checks do not show what a player can see or hear during play.

A task controls one part of the game, such as the movement of an enemy.
Collision data tells the game when objects touch.
An address tells the game where to find data in memory.

The source check date gives the date of the code check. A separate date identifies a game test when the record gives a date.

## Summary

| Type | Yes | No | Not known | Total |
| --- | ---: | ---: | ---: | ---: |
| Uninitialized value | 0 | 7 | 57 | 64 |
| Missing return value | 0 | 19 | 30 | 49 |
| Missing check | 0 | 5 | 324 | 329 |
| Out-of-range value | 0 | 7 | 45 | 52 |
| Other | 3 | 14 | 37 | 54 |
| **Total** | 3 | 52 | 493 | 548 |

## Main game

### The red-trail Chaos Drive uses a green sprite tint

- **Location:** `ChaosDrive_DisplayDelayed`, [src/MAIN/chaos_drive.c#L103](../src/MAIN/chaos_drive.c#L103).
- **What happens:** The game gives the red-trail and green-trail drives the same green tint on their sprites. It gives their trails different colors.
- **When it happens:** The red-trail drive uses its delayed draw routine.
- **Result in the game:** The sprite uses the green tint even though the trail has a different color.
- **Can a player see it:** Yes. The draw routine sets this tint for the sprite that the game draws.
- **How we know:** Source check, 1 December 2026. The retail code shows the two sprite color values and the different trail colors. Retail references [MAIN: 0x3033FF33, 0x30FF3333].
- **Type:** Other.

### Sound voice selection uses an unset timer

- **Location:** `SoundAllocateVoiceSlot`, [src/MAIN/sound.c#L2664](../src/MAIN/sound.c#L2663).
- **What happens:** The sound system selects a voice slot with a lower priority. It saves the slot but does not save its timer value. It can then use an unset timer value to compare two slots with the same priority.
- **When it happens:** The voice list is full, and a slot with the same priority follows a candidate with a lower priority.
- **Result in the game:** The unset timer can change which voice slot the game selects.
- **Can a player see it:** Not known. The Iron Gate test uses an empty slot and does not make this comparison.
- **How we know:** Source check, 1 December 2026. Tests with a full voice list show the comparison.
- **Type:** Uninitialized value.

### Land collision search can read outside its table

- **Location:** `CollectNearbyLandCollision`, [src/MAIN/land_manager.c#L182](../src/MAIN/land_manager.c#L182).
- **What happens:** The code starts at the last record and searches toward the first record. When there is no table and the count is zero, the first read uses an address outside the table.
- **When it happens:** The collision search runs with no table and zero records.
- **Result in the game:** The game can try to read an invalid memory location.
- **Can a player see it:** Not known. No gameplay test shows this condition.
- **How we know:** Source check, 1 December 2026. A controlled test shows the invalid read with no table. The original check notes give 25 November 2026.
- **Type:** Missing check.

### Collision target insertion can overwrite task data

- **Location:** `CCL_AppendPlayerTargetCandidate`, [src/MAIN/c_colli.c#L5781](../src/MAIN/c_colli.c#L5781).
- **What happens:** The code selects an insertion area when the player matches a slot. If the task does not match a player, it writes the candidate, distance and end marker to the supplied task data.
- **When it happens:** The collision target function receives a task that does not match a player slot.
- **Result in the game:** The three writes can overwrite the start of the supplied task data.
- **Can a player see it:** Not known. No live test shows a call with an unmatched task.
- **How we know:** Source check, 1 December 2026. The retail comparisons and stores show where the writes go if the two comparisons fail. Retail references [MAIN: 8000F420, 8000F4D8].
- **Type:** Missing check.

### Gravity selection can return without setting an axis

- **Location:** `GetCrashDebrisGravityAxis`, [src/OBJECT/shared/common/particles/ef_crash3d.c#L7](../src/OBJECT/shared/common/particles/ef_crash3d.c#L7).
- **What happens:** The code tests six limits to select a gravity axis. If none of the tests succeeds, it returns without setting an axis.
- **When it happens:** Each component stays within the limits that select an axis.
- **Result in the game:** The caller can receive a value that the function did not calculate.
- **Can a player see it:** Not known. No live test shows an invalid returned axis.
- **How we know:** Source check, 1 December 2026. All 38 retail copies return after the six tests without a default assignment.
- **Type:** Missing return value.

### Box camera collision reads two unset plane coordinates

- **Location:** `CollectCameraCollisionVolumes`, [src/MAIN/camera_system.c#L224](../src/MAIN/camera_system.c#L224).
- **What happens:** The box camera builds planes that face the Y and Z directions. It leaves the X coordinate unset in the two planes. The intersection function reads the two X coordinates.
- **When it happens:** The camera uses the box collision path.
- **Result in the game:** The collision calculation can use incorrect plane positions.
- **Can a player see it:** Not known. No gameplay test shows the result on the camera.
- **How we know:** Source check, 1 December 2026. The retail caller builds the two planes. The retail intersection function reads the missing field from each plane. Retail references [MAIN: 0xA4, 0xBC, 0x628, 0x638, 0x80].
- **Type:** Uninitialized value.

### Movie conversion continues without a pixel buffer

- **Location:** `ConvertEventMovieFrame`, [src/event/display_sprite.c#L202](../src/event/display_sprite.c#L202).
- **What happens:** The decoder reports a failed allocation. It then tries to set up the texture and copy pixels through an empty buffer address.
- **When it happens:** The game cannot allocate the movie frame pixel buffer.
- **Result in the game:** The game can try to access an invalid address while it converts the frame.
- **Can a player see it:** Not known. No live test records this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail code continues after its error report. The default heap can return an empty pointer when no suitable block fits.
- **Type:** Missing check.

### Event overlay setup copies unset colors

- **Location:** `RunEventTimedCues`, [src/event/timed_tracks.c#L43](../src/event/timed_tracks.c#L43).
- **What happens:** The two sprite overlay modes pass color fields without setting them. The setup routine copies all the overlay data. The next task update sets all four colors.
- **When it happens:** Playback reaches an overlay start cue of type 3 or type 4.
- **Result in the game:** The new overlay initially contains colors that the setup did not set.
- **Can a player see it:** Not known. The update sets all four colors, and no live test shows a visible effect before that update.
- **How we know:** Source check, 1 December 2026. The retail cue paths pass the same size of data to CreateEventSpriteOverlay. The sprite update sets the four colors.
- **Type:** Uninitialized value.

### Event cue processing restores the timer from an unset value

- **Location:** `RunEventTimedCues`, [src/event/timed_tracks.c#L43](../src/event/timed_tracks.c#L43).
- **What happens:** The event dispatcher restores the global timer after the screen loop. It reads a local value that the function did not set.
- **When it happens:** The event cue dispatcher reaches the timer restore after the screen loop.
- **Result in the game:** The global timer can receive a value that the function did not save.
- **Can a player see it:** Not known. No live test traces a visible result from the timer change.
- **How we know:** Source check, 1 December 2026. The retail code reads the local value for the restore. The code does not write to that location or give its address to a function before the restore.
- **Type:** Uninitialized value.

### Event particle cue writes the third angle into the first angle field

- **Location:** `RunEventTimedCues`, [src/event/timed_tracks.c#L43](../src/event/timed_tracks.c#L43).
- **What happens:** The code puts the first angle in the X field. It puts the third angle in that same field and leaves the Z field unset. The velocity function uses the Z field.
- **When it happens:** Playback reaches an emitter cue with a positive particle count, and task and work allocation succeed.
- **Result in the game:** The particle velocity calculation can use an unset angle.
- **Can a player see it:** Not known. No live test shows the effect on particle movement.
- **How we know:** Source check, 1 December 2026. The retail stores show the repeated write to X. The constructor passes the copied angles to MakeEventParticleVelocity.
- **Type:** Uninitialized value.

### Event particle setup copies fields before it sets them

- **Location:** `RunEventTimedCues`, [src/event/timed_tracks.c#L43](../src/event/timed_tracks.c#L43).
- **What happens:** The particle setup routine copies the work data before setup sets some of its fields. The copied velocity, rotation, angular velocity and age fields contain unset values. The setup routine sets those fields after the copy.
- **When it happens:** Playback reaches an emitter cue with a positive particle count, and task and work allocation succeed.
- **Result in the game:** The setup routine copies unset values before it replaces them. The effect in play is unknown.
- **Can a player see it:** Not known. No live test shows an effect from the copy.
- **How we know:** Source check, 1 December 2026. The retail dispatcher leaves the fields unset. The particle constructor copies the complete block before the assignments.
- **Type:** Uninitialized value.

### Timed event sprite can draw at an unset or old position

- **Location:** `DrawTimedEventSprites`, [src/event/timed_sprite_cues.c#L129](../src/event/timed_sprite_cues.c#L129).
- **What happens:** The position sampler returns without writing a position when there is no scene motion. The draw function ignores the return value. It can use an unset position or keep the previous sprite's position.
- **When it happens:** An active sprite has no scene motion, and its calculated scale is large enough to draw it.
- **Result in the game:** The sprite can draw at an incorrect position.
- **Can a player see it:** Not known. No live test shows an active sprite with this missing motion.
- **How we know:** Source check, 1 December 2026. The retail sampler returns early for a missing motion. The draw call uses that sprite position if the scale is above the limit.
- **Type:** Missing check.

### Event particle draw can divide by a zero period

- **Location:** `singleModelEffectExec_Display`, [src/event/particle_emitter.c#L3](../src/event/particle_emitter.c#L3).
- **What happens:** The draw function uses the cue period to calculate a remainder. It does not check for a zero period before it divides.
- **When it happens:** The event draws a particle from a cue whose period is zero.
- **Result in the game:** The draw calculation can use an invalid divisor. The effect in play is unknown.
- **Can a player see it:** Not known. No live test shows a particle draw from a zero-period cue.
- **How we know:** Source check, 1 December 2026. The retail draw code divides immediately after it reads the period.
- **Type:** Missing check.

### Event particle draw can call an invalid creator

- **Location:** `singleModelEffectExec_Display`, [src/event/particle_emitter.c#L3](../src/event/particle_emitter.c#L3).
- **What happens:** The periodic draw uses the cue selector to find a creator in a table. It calls the table entry without checking the index or the address. Six entries have no creator.
- **When it happens:** The period remainder is zero, and the selector gives an empty entry or an index outside the table.
- **Result in the game:** The game can try to call an invalid address.
- **Can a player see it:** Not known. No live test shows an invalid selector on this path.
- **How we know:** Source check, 1 December 2026. The retail code reads and calls the selected address directly. The 19-entry table has six empty entries.
- **Type:** Missing check.

### Event layer capture uses its position before it sets the fallback origin

- **Location:** `DrawEventSceneLayer`, [src/event/playback_manager.c#L133](../src/event/playback_manager.c#L133).
- **What happens:** The fallback capture sends its current position to the camera calculation. It sets the fallback origin after that call. That position can be unset or contain the position from the previous sample.
- **When it happens:** A capture has a volume and an available record, and its class is 0 or 9.
- **Result in the game:** The capture camera can use an incorrect position.
- **Can a player see it:** Not known. No live test shows the result of the fallback capture.
- **How we know:** Source check, 1 December 2026. The retail call to BeginShadowTexture precedes the origin assignment. The camera function reads all three position components.
- **Type:** Uninitialized value.

### Event particle cue can call an empty or out-of-range creator entry

- **Location:** `DispatchEventParticleCue`, [src/event/timed_sprite_cues.c#L37](../src/event/timed_sprite_cues.c#L37).
- **What happens:** The cue filter excludes zero and values of 19 or more. It allows negative values and reserved slot 16. The default path calls the selected entry without a further check.
- **When it happens:** An emitter cue supplies a negative creator kind or kind 16.
- **Result in the game:** The game can try to call an invalid address.
- **Can a player see it:** Not known. No live test shows an event cue with one of these values.
- **How we know:** Source check, 1 December 2026. The retail signed comparisons allow the two cases. The default path calls the table entry directly.
- **Type:** Missing check.

### Event particle cue can use an unset position

- **Location:** `DispatchEventParticleCue`, [src/event/timed_sprite_cues.c#L37](../src/event/timed_sprite_cues.c#L37).
- **What happens:** The motion sample returns early when a cue has no motion data. The dispatcher ignores that return and can copy or pass a position that the sample did not set.
- **When it happens:** An emitter cue takes an affected path and calls the sampler with no motion data.
- **Result in the game:** The particle creator can receive an incorrect position.
- **Can a player see it:** Not known. No live test shows a cue with no motion data on this path.
- **How we know:** Source check, 1 December 2026. The sampler returns before storing the position. The retail dispatcher copies it for kind 8 or passes it to the default creator.
- **Type:** Missing check.

### Event sprite phase can return without setting a value

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The phase function rejects pattern numbers outside its accepted range. It then exits without setting its return value.
- **When it happens:** The event sprite phase function receives a pattern number at or below zero or above 13.
- **Result in the game:** The caller can receive a value that the phase function did not set.
- **Can a player see it:** Not known. No live test shows a rejected phase pattern on this path.
- **How we know:** Source check, 1 December 2026. The retail range tests branch directly to the return before the result assignment.
- **Type:** Missing return value.

### Event sprite pattern 13 uses an empty phase address

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The sprite function accepts pattern 13. The pattern entry contains an empty address, and its phase count read uses data outside the table. The function then tries to read through the empty address.
- **When it happens:** An event sprite uses pattern 13.
- **Result in the game:** The phase function can try to read an invalid address.
- **Can a player see it:** Not known. No live test shows a sprite that uses pattern 13.
- **How we know:** Source check, 1 December 2026. The retail range check accepts 13. The table entry is zero, and the count read starts in the next data item.
- **Type:** Missing check.

### Event sprite phase search starts one entry past the pattern

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The function adds the durations of the pattern entries. It keeps the final index from that calculation when it starts its phase search. The index is one past the last phase of the selected pattern.
- **When it happens:** The function starts a phase search for a valid pattern from 1 through 12.
- **Result in the game:** Patterns 1 through 11 start with the first phase of the next pattern. Pattern 12 starts with a zero record.
- **Can a player see it:** Not known. No live test shows the effect on a sprite.
- **How we know:** Source check, 1 December 2026. The retail duration sum leaves the index unchanged for the first duration read in the phase search.
- **Type:** Out-of-range value.

### Event sprite hold can use an unset visibility value

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The function can select a leading hold with a duration of zero. The hold path skips the assignments that set visibility. The interpolation then reads the unset value.
- **When it happens:** The event sprite uses pattern 12 with elapsed time below zero.
- **Result in the game:** The sprite phase can use an unset visibility value.
- **Can a player see it:** Not known. No live test shows this time and pattern together.
- **How we know:** Source check, 1 December 2026. The retail phase branch enters the hold without the growth or shrink assignments. The hold then reads visibility.
- **Type:** Uninitialized value.

### Event sprite phase can use two unset interpolation endpoints

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The function only sets endpoints for the phase kinds that it handles. An unhandled phase can reach interpolation without setting either endpoint.
- **When it happens:** The phase search must select an unhandled kind. The retail kind 3 phases have zero duration and the normal search cannot select them.
- **Result in the game:** If this path runs, the interpolation uses two unset values.
- **Can a player see it:** Not known. No live test shows that the search selects an unhandled phase.
- **How we know:** Source check, 1 December 2026. The retail default branches go to interpolation without assigning its endpoints. The retail kind 3 records all have zero duration.
- **Type:** Uninitialized value.

### Event sprite phase can divide by a zero duration

- **Location:** `GetEventSpritePhase`, [src/event/timed_sprite_cues.c#L169](../src/event/timed_sprite_cues.c#L169).
- **What happens:** The phase interpolation divides by the duration of the selected hold. The code can select a leading hold with a duration of zero and use it as the divisor.
- **When it happens:** The sprite uses pattern 12 with elapsed time below zero.
- **Result in the game:** The game can use zero as the divisor in its sprite phase calculation.
- **Can a player see it:** Not known. No live test shows this time and pattern together.
- **How we know:** Source check, 1 December 2026. The retail interpolation loads the selected duration and divides without checking it.
- **Type:** Missing check.

### Collision setup frees the wrong record

- **Location:** `CCL_Init`, [src/MAIN/c_colli.c#L5946](../src/MAIN/c_colli.c#L5946).
- **What happens:** Collision setup allocates work and then allocates a copy of the shape data. If the second allocation fails, cleanup selects the previous work record. It does not free the new work.
- **When it happens:** Work allocation succeeds and shape data allocation fails.
- **Result in the game:** The new work stays allocated. The cleanup also frees the old work if the task has any.
- **Can a player see it:** Not known. The checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled cleanup loads the task's previous collision record after the second allocation fails. Retail references [MAIN: 8000F8F4, 8000F910, 8000F930, 8000F934, 8000F954, 8000F964].
- **Type:** Missing check.

### Task destruction skips its special child cleanup

- **Location:** `DestroyTask`, [src/MAIN/task.c#L675](../src/MAIN/task.c#L675).
- **What happens:** The task destroy function clears the update function after cleanup. It then compares that same field with a special cleanup function. The comparison cannot succeed.
- **When it happens:** The game destroys a task that has children.
- **Result in the game:** The ordinary recursive cleanup destroys the remaining children.
- **Can a player see it:** Not known. The checks show no separate visible result.
- **How we know:** Source check, 1 December 2026. The compiled function stores zero before it reloads the field for the comparison. Retail references [MAIN: 80071B2C, 80071B30, 80071B68, 80071B70, 8007098C, 80071B94].
- **Type:** Other.

### A new task ID comes from old memory

- **Location:** `GetTask`, [src/MAIN/task.c#L753](../src/MAIN/task.c#L753).
- **What happens:** The task allocator does not clear the new record. Task setup copies the previous name field into the ID before it stores the new name.
- **When it happens:** Each time the game gets a new task successfully.
- **Result in the game:** The new ID depends on prior memory content. The effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a visible use of the copied ID.
- **How we know:** Source check, 1 December 2026. The compiled setup reads the name field before its first write to that field. Retail references [MAIN: 80071D2C, 80071D9C, 0x44, 80071DA0, 0x48, 80071DA4].
- **Type:** Uninitialized value.

### A collision hit count can return a task address

- **Location:** `CCL_GetHitCount`, [src/MAIN/c_colli.c#L1140](../src/MAIN/c_colli.c#L1140).
- **What happens:** The hit count function checks the task and its work. When collision work is missing, it returns the task address instead of a hit count.
- **When it happens:** A task has work but no collision record.
- **Result in the game:** A caller can read the task address as a large count. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled function returns before it sets a count. The return still contains the task address. The code check identifies the container callers. Retail references [MAIN: 800067D0, 800067F4, 800067EC]. Retail references [Stage05: 19040, 19C58].
- **Type:** Missing return value.

### Event visibility reads before the flag array

- **Location:** `ApplyEventObjectVisibility`, [src/event/event_select.c#L71](../src/event/event_select.c#L71).
- **What happens:** The final two choices each pass minus one as a flag index. The flag reader uses that index without checking it.
- **When it happens:** The event completes a 31-entry object selection pass.
- **Result in the game:** The byte before the flag array helps select which objects to hide if those objects are present. The visible effect is unknown.
- **Can a player see it:** Not known. The checks do not show a visible result.
- **How we know:** Source check, 1 December 2026. The retail table gives the two choices a negative index. The compiled flag reader loads the byte before the array. The code shows the read and the selection. Retail references [eventD: 0x109C, 0x10A0, 0x3F0C, 0x3F10, 0x404C, 0x4050]. Retail references [MAIN: 0x8001AE60, 0x8001AE64, 0x801E50B4, 0x801E50B3].
- **Type:** Out-of-range value.

### Event setup can write one duration past its array

- **Location:** `InitEventTimedTracks`, [src/event/timed_tracks.c#L263](../src/event/timed_tracks.c#L263).
- **What happens:** The event setup routine uses the package scene limit to write scene timing. It adds one final duration without checking the space in the 64-entry array.
- **When it happens:** An event package supplies a scene limit of 64 or more.
- **Result in the game:** At 64, the write replaces the first scene-extra value. Larger limits write farther into the event state.
- **Can a player see it:** Not known. The checks do not show a retail package with a scene limit that high.
- **How we know:** Source check, 1 December 2026. The compiled writer uses the package limit as the final duration index. The first scene-extra value is at index 64 from the start of the duration array.
- **Type:** Out-of-range value.

### Event setup reads beyond the declared scene range

- **Location:** `InitEventTimedTracks`, [src/event/timed_tracks.c#L263](../src/event/timed_tracks.c#L263).
- **What happens:** The event setup routine always reads extra counts from scene entries 1 through 64. It does not use the package scene limit for these reads.
- **When it happens:** The package declares fewer than 64 scenes.
- **Result in the game:** The setup routine reads beyond the declared scene range. It is unknown whether the package provides storage for the extra reads.
- **Can a player see it:** Not known. The checks do not show a gameplay effect or the available storage beyond the declared scenes.
- **How we know:** Source check, 1 December 2026. The compiled loop always reads 64 entries and stores them in the scene-extra array.
- **Type:** Out-of-range value.

### A mission message can release part of its file as a separate block

- **Location:** `LoadMissionMessageText`, [src/MAIN/mission_message.c#L471](../src/MAIN/mission_message.c#L471).
- **What happens:** The game selects text from inside a mission file without making a copy. It tries to release that text as a separate block before it releases the file.
- **When it happens:** A multiplayer game passes the mission check and uses selection three with text present.
- **Result in the game:** The game can give the memory manager an invalid address.
- **Can a player see it:** Not known. The checks do not show this combination during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the selection, the absence of a copy, and the two release calls. Retail references [MAIN: 8002CA18, 8002CA1C, 8002CA38, 8002CAE4, 8002CB04, 8002CB58, 8002CB68, 8002CB6C, 8002CB70].
- **Type:** Missing check.

### The mission rank text can use a missing temporary buffer

- **Location:** `LoadMissionMessageText`, [src/MAIN/mission_message.c#L471](../src/MAIN/mission_message.c#L471).
- **What happens:** The rank routine asks for a temporary text buffer. It writes the rank text to that address without checking the result.
- **When it happens:** The player uses the single-player rank path and the buffer request fails.
- **Result in the game:** The text writer can write to an invalid address.
- **Can a player see it:** Not known. The checks do not show the failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the text buffer request and the later format call. Retail references [MAIN: 8002CADC, 8002CAE0, 8002CAE4, 8002CAFC].
- **Type:** Missing check.

### Mission text can decompress into an invalid address

- **Location:** `LoadMissionMessageText`, [src/MAIN/mission_message.c#L471](../src/MAIN/mission_message.c#L471).
- **What happens:** The game asks for memory for the mission message file. It gives the decompressor that address without a check.
- **When it happens:** The memory request fails, but the compressed file opens and contains data.
- **Result in the game:** The decompressor can write to an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the 64 KiB request and the call to the PRS decompressor. Retail references [MAIN: 8002C8B4, 8002C950, 8001A114, 8001A118, 800D26C0].
- **Type:** Missing check.

### Closing a message can try to free a texture slot that is clear

- **Location:** `FreeMessageTextWindow`, [src/MAIN/message_widgets.c#L65](../src/MAIN/message_widgets.c#L65).
- **What happens:** The close routine tests the selected texture slot and the slots above it as one number. It keeps the result of that test instead of reading the slot state again.
- **When it happens:** The routine tries to release a texture slot that is clear.
- **Result in the game:** If a higher slot is in use, cleanup continues for the selected window. The higher slot stays in use. If no higher slot is in use, the function waits without an end.
- **Can a player see it:** Not known. The checks do not show this release during play.
- **How we know:** Source check, 1 December 2026. The retail code uses a shift to make the test value. The cleanup clears only the bit for the selected slot. Retail references [MAIN: 800DE9C4, 800DE9CC, 800DE9D0, 800DE9D4, 800DE9DC, 800DE9EC].
- **Type:** Missing check.

### A message texture release can test other slots or continue indefinitely

- **Location:** `ReleaseMessageTextWindowTexture`, [src/MAIN/message_widgets.c#L152](../src/MAIN/message_widgets.c#L152).
- **What happens:** The release routine tests all higher slots with the selected slot. When this test gives zero, it repeats the test without reading the current slot state.
- **When it happens:** The routine receives a texture slot that is clear.
- **Result in the game:** A higher slot can let cleanup continue for the selected slot. The higher slot stays in use. With no higher occupied slot, the release can continue to wait without an end.
- **Can a player see it:** Not known. The checks do not show this release during play.
- **How we know:** Source check, 1 December 2026. A check of the shift and loop in the retail instructions shows the two cases. Retail references [MAIN: 800DECF8, 800DED00, 800DED04, 800DED08, 800DED10, 800DED20].
- **Type:** Missing check.

### A long number in a message can write outside the digit buffer

- **Location:** `ReadMessageNumber`, [src/MAIN/message_widgets.c#L675](../src/MAIN/message_widgets.c#L675).
- **What happens:** The message reader copies digits into a buffer with space for 128 bytes. It adds an end marker without checking how much space remains.
- **When it happens:** A numeric message field has too many digits for the buffer and the end marker.
- **Result in the game:** The reader can change data outside the buffer.
- **Can a player see it:** Not known. The checks do not show a numeric field of that length in the retail messages.
- **How we know:** Source check, 1 December 2026. The retail instructions show the digit copy loop and the final marker write. Retail references [MAIN: 800DFDCC, 800DFDD0, 800DFDDC, 800DFDE4, 800DFDF4].
- **Type:** Missing check.

### A distance calculation can divide by zero when it has no direction

- **Location:** `CalcPointPlaneSignedDistance`, [src/MAIN/geometry.c#L18](../src/MAIN/geometry.c#L18).
- **What happens:** With a direction of length zero, the distance calculation divides by zero. If the caller also asks for a point on the plane, that calculation divides by zero too.
- **When it happens:** The input direction has zero length.
- **Result in the game:** The distance can be invalid. If the caller asks for a point on the plane, its position can also be invalid.
- **Can a player see it:** Not known. The checks do not show this input during play.
- **How we know:** Source check, 1 December 2026. The distance calculation uses the direction. The optional point calculation also uses it. Retail references [MAIN: 80012EF8, 80012F28, 80012F2C, 80012F88].
- **Type:** Missing check.

### An angle calculation can divide by a total weight of zero

- **Location:** `InterpolateAngleWeighted`, [src/MAIN/geometry.c#L94](../src/MAIN/geometry.c#L94).
- **What happens:** The two paths add the two weights. They divide by the sum and then convert the result to a whole number.
- **When it happens:** The two weights have a sum of zero.
- **Result in the game:** The calculation can give an invalid angle.
- **Can a player see it:** Not known. The checks do not show this input during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the two divisions and conversions with no zero check. Retail references [MAIN: 80013130, 80013178, 80013154, 800131B0, 8001315C, 800131B8].
- **Type:** Missing check.

### Another controller can change the selected camera direction

- **Location:** `point_move_by_pad`, [src/MAIN/camera_vector.c#L26](../src/MAIN/camera_vector.c#L26).
- **What happens:** The camera uses the selected controller for the up direction. It uses controller zero instead to test the right direction in this case.
- **When it happens:** Another player holds up and does not hold left. The two controllers give different right inputs.
- **Result in the game:** The camera can use the wrong direction for the selected player.
- **Can a player see it:** Not known. The source shows how the input changes the decision, but no test in the game shows the effect.
- **How we know:** Source check, 1 December 2026. A check of the retail code identifies the two controller selections. Retail references [MAIN: 800C5244, 800C5280, 800C52BC, 800C52CC, 800C52FC].
- **Type:** Other.

### A disc read error can leave the command reader with invalid data

- **Location:** `FinishCommandRead`, [src/gcax/gcax_sound.c#L107](../src/gcax/gcax_sound.c#L107).
- **What happens:** The reader uses the disc read result as the length for a memory update. It also marks the end of the buffer and returns it on error.
- **When it happens:** The file opens and the buffer exists, but the disc read fails.
- **Result in the game:** The caller can receive command data that the game did not read successfully.
- **Can a player see it:** Not known. The checks do not show this disc error during play.
- **How we know:** Source check, 1 December 2026. A check of the retail code shows the failed read value reaching the cache operation and the later buffer return. Retail references [MAIN: 8013A1D0, 8013A1D4, 8013A1DC].
- **Type:** Missing check.

### Audio command names accept case changes for only some letters

- **Location:** `FoldCommandLetter`, [src/gcax/gcax_sound.c#L139](../src/gcax/gcax_sound.c#L139).
- **What happens:** The audio command reader changes lowercase b through e to uppercase. It compares the other letters without that change.
- **When it happens:** A command name uses a different letter case from the command list.
- **Result in the game:** The reader can recognize a case change in one letter and reject it in another.
- **Can a player see it:** Not known. The code shows the difference, but the checks do not identify a retail command file that uses it.
- **How we know:** Source check, 1 December 2026. A check of the case conversion routine shows its lowercase range. Retail references [MAIN: 8013A2E8, 8013A314, 0x20].
- **Type:** Other.

### A full cutscene voice list can lose its first entry

- **Location:** `SelectEventPlaybackFile`, [src/event/event_select.c#L103](../src/event/event_select.c#L103).
- **What happens:** The language merge looks for a free slot in the audio list. When it finds no free slot, it uses the first slot.
- **When it happens:** The language merge adds a voice after all 512 slots contain entries.
- **Result in the game:** The new voice and its timing replace the first entry.
- **Can a player see it:** Not known. The checks do not identify a cutscene that fills all 512 slots.
- **How we know:** Source check, 1 December 2026. A check of the retail search shows that it selects slot zero when the search fails. Retail references [eventD: 0x5028, 0x48, 0x5050, 0x4c28].
- **Type:** Missing check.

### A cutscene can write more reflection planes than it has room for

- **Location:** `InitEventReflectionPlanes`, [src/event/reflections.c#L74](../src/event/reflections.c#L74).
- **What happens:** The cutscene uses its reflection count to fill two lists of 32 entries. It does not limit the writes to the size of the lists.
- **When it happens:** A cutscene specifies more than 32 reflection planes.
- **Result in the game:** The setup can change data beyond the two lists.
- **Can a player see it:** Not known. The checks do not identify a retail cutscene with this count.
- **How we know:** Source check, 1 December 2026. The retail code uses the scene count for writes to the two fixed-size lists.
- **Type:** Missing check.

### A cutscene can read past its reflection settings

- **Location:** `DrawEventModelReflection`, [src/event/reflections.c#L95](../src/event/reflections.c#L95).
- **What happens:** The draw routine uses the scene count to read three lists with 32 entries. It does not check the list size before it draws a reflection.
- **When it happens:** The scene has more than 32 reflection planes and the game draws a model reflection.
- **Result in the game:** The draw routine can use the wrong position, direction, or opacity for a reflection.
- **Can a player see it:** Not known. The checks do not identify a retail cutscene with this count.
- **How we know:** Source check, 1 December 2026. The retail code uses the scene count for reads from all three lists.
- **Type:** Missing check.

### A Chaos Drive can read work data for a missing task

- **Location:** `CreateChaosDrive`, [src/MAIN/chaos_drive.c#L63](../src/MAIN/chaos_drive.c#L63).
- **What happens:** The game tries to create the Chaos Drive task. It reads the work address without checking that the task exists.
- **When it happens:** The game cannot create the Chaos Drive task.
- **Result in the game:** The setup can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code reads task work after the creation call with no check. Retail references [MAIN: 80013974, 80013978, 0x34].
- **Type:** Missing check.

### A Chaos Drive can start without collision data

- **Location:** `ChaosDrive`, [src/MAIN/chaos_drive.c#L70](../src/MAIN/chaos_drive.c#L70).
- **What happens:** The drive asks for collision data. It sets its task routines even if the request fails.
- **When it happens:** The game cannot get collision data for the drive.
- **Result in the game:** The drive can stay active without collision data.
- **Can a player see it:** Not known. The checks do not show a visible result from this failure.
- **How we know:** Source check, 1 December 2026. The retail code sets the routines after the unchecked collision request.
- **Type:** Missing check.

### A Chaos Drive can write two trail values without storage

- **Location:** `ChaosDrive`, [src/MAIN/chaos_drive.c#L70](../src/MAIN/chaos_drive.c#L70).
- **What happens:** The drive asks for memory for its trail handles. It writes two values without checking the result.
- **When it happens:** The trail memory request fails.
- **Result in the game:** The writes can use an invalid address.
- **Can a player see it:** Not known. The checks do not show a visible result during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the memory request and the two writes through its result. Retail references [MAIN: 80013A9C, 80013ACC].
- **Type:** Missing check.

### An unknown Chaos Drive shadow axis gives no height

- **Location:** `GetChaosDriveGroundHeight`, [src/MAIN/chaos_drive.c#L271](../src/MAIN/chaos_drive.c#L271).
- **What happens:** The shadow function checks the axis number. For axes outside zero to five it ends without setting a height.
- **When it happens:** The height function receives an axis outside zero to five.
- **Result in the game:** The caller does not get a height that this function sets.
- **Can a player see it:** Not known. The checks do not show a visible result for an unsupported axis.
- **How we know:** Source check, 1 December 2026. A check of the retail exit paths shows which paths set the height. Retail references [MAIN: 80014498, 800144C8, 800144FC, 80014518].
- **Type:** Missing return value.

### Wall collision pair can omit its movement result

- **Location:** `CCL_CheckPersonWallPlanePair`, [src/MAIN/c_colli.c#L3894](../src/MAIN/c_colli.c#L3894).
- **What happens:** The function sets a movement length if it completes the sweep. It can return without setting the length when it finds a hit.
- **When it happens:** The wall collision sweep finds a hit before it completes.
- **Result in the game:** No visible result through the verified dispatcher. It does not use the returned length.
- **Can a player see it:** No. The verified dispatcher discards the return value.
- **How we know:** Source check, 1 December 2026. The retail code branches from the hit path to the return. The dispatcher does not read the result. Retail references [MAIN: 8000BE18].
- **Type:** Missing return value.

### The cylinder collision check omits a return value

- **Location:** `CCL_CheckCylinderPair`, [src/MAIN/c_colli.c#L2196](../src/MAIN/c_colli.c#L2196).
- **What happens:** The cylinder collision function declares a numeric return value. One path ends without supplying that value.
- **When it happens:** The collision dispatcher selects the path without a return value.
- **Result in the game:** No visible result. The dispatcher does not use the returned value.
- **Can a player see it:** No. The retail dispatcher ignores the return value.
- **How we know:** Source check, 1 December 2026. The source has a path without a return statement. The compiled caller discards the value. Retail references [MAIN: 800077BC, 80007898, 800088D8].
- **Type:** Missing return value.

### The sphere and cylinder collision check omits a return value

- **Location:** `CCL_CheckSphereCylinderPair`, [src/MAIN/c_colli.c#L3072](../src/MAIN/c_colli.c#L3072).
- **What happens:** The sphere and cylinder function declares a numeric return value. One path ends without supplying that value.
- **When it happens:** The collision dispatcher selects the path without a return value.
- **Result in the game:** No visible result. The dispatcher does not use the returned value.
- **Can a player see it:** No. All identified retail calls ignore the return value.
- **How we know:** Source check, 1 December 2026. The source has a path without a return statement. The compiled callers discard the value. Retail references [MAIN: 80007660, 80007730, 800077AC, 80007898, 8000A6BC].
- **Type:** Missing return value.

### The person and rotated box collision check omits a return value

- **Location:** `CCL_CheckPersonRectangle2Pair`, [src/MAIN/c_colli.c#L4041](../src/MAIN/c_colli.c#L4041).
- **What happens:** The rotated box collision function declares a numeric return value. One path ends without supplying that value.
- **When it happens:** The collision dispatcher selects the path without a return value.
- **Result in the game:** No visible result. The dispatcher does not use the returned value.
- **Can a player see it:** No. The retail dispatcher ignores the return value.
- **How we know:** Source check, 1 December 2026. The source has a path without a return statement. The compiled caller discards the value. Retail references [MAIN: 800076AC, 80007898, 8000C960].
- **Type:** Missing return value.

### A Chaos Drive repeats the same angle calculation

- **Location:** `ChaosDrive_DisplayDelayed`, [src/MAIN/chaos_drive.c#L103](../src/MAIN/chaos_drive.c#L103).
- **What happens:** The draw routine calculates the cosine of an angle and does not use that result. It calculates the same cosine again for the same frame.
- **When it happens:** The delayed Chaos Drive draw routine runs.
- **Result in the game:** No visible result. The two calculations use the same angle.
- **Can a player see it:** No. The draw routine discards the first result and uses the second.
- **How we know:** Source check, 1 December 2026. The retail code has two lookups with the same input. Retail references [MAIN: 80013BD4, 80013BDC].
- **Type:** Other.

## Player

### Spin dash trail starts with unset position and angles

- **Location:** `SpinDashModelTrailExec`, [src/MAIN/player_effect.c#L1586](../src/MAIN/player_effect.c#L1586).
- **What happens:** The first update uses a center point and two angles. Some paths use these values before the update sets them.
- **When it happens:** The first update takes a path that skips the center or angle calculations.
- **Result in the game:** The trail uses incorrect position or rotation data.
- **Can a player see it:** Not known. No known gameplay test shows this result.
- **How we know:** Source check, 1 December 2026. A source check shows that the reads occur before the assignments.
- **Type:** Uninitialized value.

### Spin dash trail uses an unset center on a later update

- **Location:** `SpinDashModelTrailExec`, [src/MAIN/player_effect.c#L1586](../src/MAIN/player_effect.c#L1586).
- **What happens:** The trail update does not calculate the center when the player has no collision data. The code subtracts the unset center from the saved position.
- **When it happens:** The paired update runs with a player who has no collision data.
- **Result in the game:** The trail position calculation uses a value that the update did not set.
- **Can a player see it:** Not known. No test shows this condition during play.
- **How we know:** Source check, 1 December 2026. The retail code skips the three center assignments and then uses the center in the subtraction. Retail references [MAIN: 0x2DC, 0x2FC, 0x31C, 0x2C].
- **Type:** Uninitialized value.

### Spin dash trail gives a rotation an invalid angle

- **Location:** `SpinDashModelTrailExec`, [src/MAIN/player_effect.c#L1586](../src/MAIN/player_effect.c#L1586).
- **What happens:** The code calculates a direction ratio for the trail. Rounding can make the ratio too large for the angle calculation. The game converts the invalid result to an angle and uses it to rotate the trail.
- **When it happens:** A vertical movement gives the angle calculation a ratio greater than one.
- **Result in the game:** The trail can use an incorrect rotation.
- **Can a player see it:** Not known. Only a controlled test shows the invalid ratio.
- **How we know:** Source check, 1 December 2026. A Gekko test supplies the vertical movement and shows the ratio. The retail rotation code receives the converted angle.
- **Type:** Out-of-range value.

### Spin dash trail vertex setup can use unset or invalid values

- **Location:** `InitializeModelEffectVertices`, [src/MAIN/player_effect.c#L1526](../src/MAIN/player_effect.c#L1526).
- **What happens:** The first trail update can subtract a center that it did not set. With zero movement, it can skip two angle assignments before it rotates the vertices. The angle calculation can also produce an invalid result.
- **When it happens:** The first update has no player collision data, has zero movement, or has a direction that exceeds the angle calculation input limits.
- **Result in the game:** The setup can calculate incorrect positions or rotations for the trail vertices.
- **Can a player see it:** Not known. Controlled tests reach these conditions, but no gameplay test shows the visual result.
- **How we know:** Source check, 1 December 2026. Retail replays exercise the missing center and zero movement. A Gekko test shows an invalid angle calculation for vertical movement. Retail references [MAIN: 0xEC, 0x104, 0x19C, 0x1A8].
- **Type:** Uninitialized value.

### Action prompt can write through an empty task address

- **Location:** `CreatePlayerActionPrompt`, [src/MAIN/hud.c#L619](../src/MAIN/hud.c#L619).
- **What happens:** The code can reach routine setup after a task or work allocation fails. It then writes routine addresses through an empty task address.
- **When it happens:** The action prompt cannot allocate its child task or its work data.
- **Result in the game:** The game can try to write to an invalid address.
- **Can a player see it:** Not known. No live test records this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail allocation branches join before the callback writes. Retail references [MAIN: 80010D44, 80010D5C].
- **Type:** Missing check.

### Wall slide can return a vector address as its result

- **Location:** `unmasked_slide_along_walls`, [src/MAIN/player_common.c#L7014](../src/MAIN/player_common.c#L7014).
- **What happens:** The last collision adjustment calls the vector length function with a vector address. The wall slide then gives that address to its caller.
- **When it happens:** The wall slide uses the last collision adjustment path.
- **Result in the game:** The function can give its caller an address from the adjustment calculation.
- **Can a player see it:** Not known. No test shows how the caller uses the value during play.
- **How we know:** Source check, 1 December 2026. The retail adjustment calls njScalor and then returns. njScalor leaves the address unchanged. Retail references [MAIN: 80040EDC, 80040F44].
- **Type:** Missing return value.

### Player splash can use an unset height

- **Location:** `player_splash`, [src/MAIN/player_sub.c#L2016](../src/MAIN/player_sub.c#L2189).
- **What happens:** The code sets a splash height for the recognized character numbers. An unrecognized number skips all the height assignments. The code passes the unset height to the splash routine.
- **When it happens:** The splash routine runs for a base character number below zero or at least eight.
- **Result in the game:** The splash routine can receive an incorrect height.
- **Can a player see it:** Not known. No live test shows an invalid character number on this path.
- **How we know:** Source check, 1 December 2026. The retail character tests skip the height assignments. The code then calls the callback. Retail references [MAIN: 800522E0, 80052318, 80052340, 80052348].
- **Type:** Uninitialized value.

### A negative dust player number can read before the player slots

- **Location:** `CreatePlayerDustTask`, [src/OBJECT/shared/common/particles/player_dust.c#L398](../src/OBJECT/shared/common/particles/player_dust.c#L398).
- **What happens:** The dust setup reads before the two player slots if it gets a negative number. It writes at that location only if the value there is zero and task creation succeeds.
- **When it happens:** The setup gets a negative player number.
- **Result in the game:** The setup can read before the player slots. If the write conditions apply, it can change data before the slots and save the invalid player number.
- **Can a player see it:** Not known. The checks do not show a negative player number reaching the setup during play.
- **How we know:** Source check, 1 December 2026. The retail code does not reject a negative number. It reads the slot before it tests for zero and tries to create the task. Retail references [Stage21: 409F0, 409F4, 409F8, 40A04, 40A08].
- **Type:** Out-of-range value.

### Dust cleanup can read outside the two player slots

- **Location:** `DestroyPlayerDustTask`, [src/OBJECT/shared/common/particles/player_dust.c#L421](../src/OBJECT/shared/common/particles/player_dust.c#L421).
- **What happens:** The cleanup uses the saved player byte as a slot number. It reads the slot before it compares the task addresses.
- **When it happens:** The saved byte contains a number outside zero to one.
- **Result in the game:** The cleanup can read beyond the player list.
- **Can a player see it:** Not known. The creator can save an invalid byte, but the checks do not show this during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the indexed read and the later address check. Retail references [Stage21: 0x40a94, 0x40aa8].
- **Type:** Out-of-range value.

### A dust update can read outside its player lists

- **Location:** `UpdatePlayerDustTask`, [src/OBJECT/shared/common/particles/player_dust.c#L428](../src/OBJECT/shared/common/particles/player_dust.c#L428).
- **What happens:** The update uses the saved player byte to read two lists. It checks for missing player data after it reads the entries.
- **When it happens:** The saved byte contains a value outside zero to seven.
- **Result in the game:** The checks cannot prevent the first reads from outside the lists.
- **Can a player see it:** Not known. The checks do not show an invalid value during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the two indexed reads before the missing-data checks. Retail references [Stage21: 0x40ae0, 0x40aee, 0x40af2, 0x40b06, 0x40b0a]. Retail references [main: 0x20].
- **Type:** Out-of-range value.

### Paired spin dash update has a path that skips its angles

- **Location:** `SpinDashModelTrailExec`, [src/MAIN/player_effect.c#L1586](../src/MAIN/player_effect.c#L1586).
- **What happens:** The update measures movement twice with the same vector. A zero result from the second measurement would skip the two angle assignments. The rotation code uses the two angles.
- **When it happens:** The second measurement would have to return zero after the first measurement returns a nonzero value for the same vector.
- **Result in the game:** No visible result on the known path. The two measurements read the same unchanged vector.
- **Can a player see it:** No. The second measurement cannot change its result on the known path.
- **How we know:** Source check, 1 December 2026. The retail code calls the same length function twice with the same vector. The function only reads the vector. Retail references [MAIN: 0x324, 0x338, 0x38, 0x390, 0x801151F4].
- **Type:** Uninitialized value.

## Stages

### City Escape can skip a car crash fragment

- **Location:** `GetSceneryObjectByIndex`, [src/STAGE/stg13_city_escape/scenery_groups.c#L28](../src/STAGE/stg13_city_escape/scenery_groups.c#L28).
- **What happens:** The car selects a random index from the combined size of three scenery groups. The lookup checks only the nine entries in the last group. It returns no object for indices 9 through 33.
- **When it happens:** The car tries to make a fragment and selects a number from 9 through 33.
- **Result in the game:** The game does not make a fragment for that number.
- **Can a player see it:** Yes. The player can see the fragments that the game makes during the crash.
- **How we know:** Source check, 1 December 2026. The retail count adds 17, 8, and 9 entries and supplies the total to the random selection. The lookup starts at the last group. The code gives this result. The checks do not show how often a player notices it. Retail references [Stage13: 12550, 1256C, 125A0].
- **Type:** Other.

### An interaction never opens its fallback message

- **Location:** `InteractionGCExecutor`, [src/OBJECT/shared/stage/placement/stage_interaction.c#L86](../src/OBJECT/shared/stage/placement/stage_interaction.c#L86).
- **What happens:** The interaction clears its timer immediately before it checks whether the timer is greater than ten. The check always fails on that path.
- **When it happens:** The interaction takes the unsupported-message path.
- **Result in the game:** The player does not get the fallback message on that path.
- **Can a player see it:** Yes. The timer check prevents the fallback message from opening.
- **How we know:** Source check, 1 December 2026. The compiled code writes zero and compares the same timer byte with ten before the message call. Retail references [Stage13: 365CC, 365D0, 365D4, 365D8, 365DC, 36610, 2259F8].
- **Type:** Other.

### Stage rocket uses unset velocity near its destination

- **Location:** `StageRocketChildExec`, [src/STAGE/stg30_final_rush/strocket.c#L376](../src/STAGE/stg30_final_rush/strocket.c#L376).
- **What happens:** The rocket update reads three velocity components. It reads each component before setting its value.
- **When it happens:** The rocket update takes the branch for a distance of less than nine units.
- **Result in the game:** The update can calculate the rocket movement from unset velocity values.
- **Can a player see it:** Not known. No gameplay test shows this path.
- **How we know:** Source check, 1 December 2026. The original code reads all three values before it writes them.
- **Type:** Uninitialized value.

### Ring wave can copy an unset trigger value

- **Location:** `RingTriggerWaveInit`, [src/OBJECT/o_kddrng.c#L69](../src/OBJECT/o_kddrng.c#L69).
- **What happens:** The ring wave can continue in mode 1 without doing the trigger query. The code then copies the trigger value that the query sets on other paths.
- **When it happens:** The ring wave is in mode 1 and has the object data that makes it skip the query.
- **Result in the game:** The ring wave can use an unset trigger value.
- **Can a player see it:** Not known. The caller conditions and the effect in play are unknown.
- **How we know:** Source check, 1 December 2026. The matching stage function shows the copy and the path that skips the query.
- **Type:** Uninitialized value.

### Ring circle copies the wrong position vector

- **Location:** `RingTriggerCircleInit`, [src/OBJECT/o_kddrng.c#L256](../src/OBJECT/o_kddrng.c#L256).
- **What happens:** The position query sets one vector. The mode 1 setup copies a different vector that the code does not set.
- **When it happens:** The state and position queries select mode 1 for the ring circle.
- **Result in the game:** The circle setup can use an incorrect position.
- **Can a player see it:** Not known. No test shows this result in play.
- **How we know:** Source check, 1 December 2026. The matching code and the retail position query show two separate vectors.
- **Type:** Uninitialized value.

### Stage node can use an unset distance to a second player

- **Location:** `StageNodeWaitForPlayer`, [src/STAGE/stg25_death_chamber/linked_stage_nodes.c#L203](../src/STAGE/stg25_death_chamber/linked_stage_nodes.c#L203); `StageNodeWaitForPlayer`, [src/STAGE/stg59_death_chamber_2p/stage_node_display.c#L219](../src/STAGE/stg59_death_chamber_2p/stage_node_display.c#L219).
- **What happens:** The stage node skips the second player distance calculation in a one-player game. It then uses the unset distance.
- **When it happens:** The wait function runs in one-player mode.
- **Result in the game:** The node can make its wait decision with a distance that it did not calculate.
- **Can a player see it:** Not known. No live routine test shows the result in either stage.
- **How we know:** Source check, 1 December 2026. The matching stage code contains the same read in the two copies. Stage 59 also has a one-player setup.
- **Type:** Uninitialized value.

### Circle target can use an unset distance to a second player

- **Location:** `CircleStageNodeTarget`, [src/STAGE/stg25_death_chamber/linked_stage_nodes.c#L254](../src/STAGE/stg25_death_chamber/linked_stage_nodes.c#L254); `BatCircleTarget`, [src/STAGE/stg59_death_chamber_2p/stage_node_display.c#L270](../src/STAGE/stg59_death_chamber_2p/stage_node_display.c#L270).
- **What happens:** The target code calculates the second player distance only with two players. The one-player path can use the unset value.
- **When it happens:** The circle or bat target function runs in one-player mode.
- **Result in the game:** The target calculation can use a distance that it did not calculate.
- **Can a player see it:** Not known. No test shows this condition during play in either stage.
- **How we know:** Source check, 1 December 2026. The shared native object shows the missing calculation. Stage 59 has a one-player setup.
- **Type:** Uninitialized value.

### Ashiba fragment setup continues after allocation fails

- **Location:** `SpawnAshibaParts`, [src/boss/boss_golemeggman/platform_fragments.c#L551](../src/boss/boss_golemeggman/platform_fragments.c#L551).
- **What happens:** The code frees the task when it cannot allocate fragment data. It then continues to set routines and tries to initialize the missing data.
- **When it happens:** The game cannot allocate work data for an Ashiba fragment.
- **Result in the game:** The code can access fragment data through an empty address.
- **Can a player see it:** Not known. No live test records this allocation failure.
- **How we know:** Source check, 1 December 2026. The two retail stage copies call FreeTask and then continue with setup.
- **Type:** Missing check.

### Ashiba smoke velocity uses an unset value

- **Location:** `SpawnAshibaParts`, [src/boss/boss_golemeggman/platform_fragments.c#L551](../src/boss/boss_golemeggman/platform_fragments.c#L551).
- **What happens:** The smoke setup calculates three velocity components. Each calculation uses a value that the function does not set.
- **When it happens:** Ashiba fragment setup initializes smoke velocity for a node that contains data.
- **Result in the game:** The smoke movement can use incorrect velocity values.
- **Can a player see it:** Not known. The value at entry and the result in play are unknown.
- **How we know:** Source check, 1 December 2026. The two retail RELs use the same unset value for the three components.
- **Type:** Uninitialized value.

### Robot can read an expired position node after it frees it

- **Location:** `ObjectRobotExec`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L61](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L61).
- **What happens:** The robot updates each node in its position list. The timeout function can free the current node. The loop then reads the next node address from the freed node.
- **When it happens:** A position node reaches eight updates during the robot update.
- **Result in the game:** The robot can read an address after it releases the memory.
- **Can a player see it:** Not known. No live replay verifies the result.
- **How we know:** Source check, 1 December 2026. The retail loop reads the pointer after it calls the timeout function. The timeout function calls syFree at the limit.
- **Type:** Missing check.

### Robot can read an expired trail node after it frees it

- **Location:** `ObjectRobotExec`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L61](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L61).
- **What happens:** The robot updates each node in its trail list. The timeout function can free the current node. The loop then reads the next node address from that node.
- **When it happens:** A trail node reaches 24 updates during the robot update.
- **Result in the game:** The robot can read an address after it releases the memory.
- **Can a player see it:** Not known. No live replay verifies the result.
- **How we know:** Source check, 1 December 2026. The retail threshold is 24 updates. The retail loop reads the pointer after the call that can free the node.
- **Type:** Missing check.

### Kame setup uses a missing collision object

- **Location:** `ObjectKame`, [src/STAGE/stg18_dry_lagoon/o_kame.c#L6](../src/STAGE/stg18_dry_lagoon/o_kame.c#L6).
- **What happens:** The setup requests a collision object from the pool. It writes through the returned address without a check for an empty result.
- **When it happens:** All 256 collision objects are in use when the Kame setup requests one.
- **Result in the game:** The setup can try to write to an invalid address.
- **Can a player see it:** Not known. No live test shows the collision pool full during this request.
- **How we know:** Source check, 1 December 2026. The retail call is followed by a write through its result. The main game allocator returns an empty pointer when the pool is full.
- **Type:** Missing check.

### Kame camera registration copies an unset scale value

- **Location:** `ObjectKame`, [src/STAGE/stg18_dry_lagoon/o_kame.c#L6](../src/STAGE/stg18_dry_lagoon/o_kame.c#L6).
- **What happens:** The setup sets the X and Z scale components for the camera collision volume. Registration copies all three components before the setup sets the Y component.
- **When it happens:** Kame setup reaches camera collision registration.
- **Result in the game:** The camera collision volume receives an unset Y scale value.
- **Can a player see it:** Not known. No live replay checks the effect of the copied value.
- **How we know:** Source check, 1 December 2026. The retail setup sets the X and Z components. CreateCameraCollisionVolume copies the Y component too.
- **Type:** Uninitialized value.

### Kame update can write through a missing camera address

- **Location:** `ObjectKameExec`, [src/STAGE/stg18_dry_lagoon/o_kame.c#L123](../src/STAGE/stg18_dry_lagoon/o_kame.c#L123).
- **What happens:** The setup saves the result of camera registration without checking for failure. The update uses the saved address to write the camera position.
- **When it happens:** Camera registration fails and the Kame update then runs.
- **Result in the game:** The update can try to write the camera position to an invalid address.
- **Can a player see it:** Not known. No live test records this sequence.
- **How we know:** Source check, 1 December 2026. The retail setup saves the registration result. The retail update loads it and writes the position without a check.
- **Type:** Missing check.

### Boss aircraft and sprite setup omit the result when it has no parent task

- **Location:** `AIRCRAFT_ANCHOR_SPAWN`, [src/OBJECT/shared/mechanisms/vehicles/aircraft_effect_sprite.c#L9](../src/OBJECT/shared/mechanisms/vehicles/aircraft_effect_sprite.c#L9); `CreateBigFootAircraftAnchor`, [src/OBJECT/shared/mechanisms/vehicles/aircraft_effect_sprite.c#L9](../src/OBJECT/shared/mechanisms/vehicles/aircraft_effect_sprite.c#L9); `CreateGroboFadingSprite`, [src/boss/boss_flyingdog/voice_sequence.c#L438](../src/boss/boss_flyingdog/voice_sequence.c#L438).
- **What happens:** The setup usually returns a task address. If it has no parent task, the code returns without setting a task address result.
- **When it happens:** An aircraft anchor or fading sprite setup receives no parent.
- **Result in the game:** The code leaves the empty parent value as the result.
- **Can a player see it:** Not known. The known boss calls supply a parent, and no test shows a call without a parent during play.
- **How we know:** Source check, 1 December 2026. The exact retail functions bypass the result assignment on the branch for no parent task.
- **Type:** Missing return value.

### A camera region check can write at an unset address

- **Location:** `SetPlayerCameraRegionFlags`, [src/STAGE/stg18_dry_lagoon/camera_regions.c#L49](../src/STAGE/stg18_dry_lagoon/camera_regions.c#L49).
- **What happens:** The code sets a flag address for player zero or player one. It calls the camera region lookup with the player number. With another player number, the code uses an address that it does not set if the lookup returns a region that it recognizes.
- **When it happens:** The task supplies a player number other than zero or one, and the lookup returns a region that the code recognizes.
- **Result in the game:** The code can write a camera flag at an incorrect address.
- **Can a player see it:** Not known. The three known callers supply player zero.
- **How we know:** Source check, 1 December 2026. The retail code calls the region lookup with a player number. It sets the flag address only for player zero or player one.
- **Type:** Uninitialized value.

### Stacked layer update can use a missing table

- **Location:** `ObjectDaiExec`, [src/STAGE/shared/scene/background/stacked_layer_root.c#L466](../src/STAGE/shared/scene/background/stacked_layer_root.c#L466); `StackedLayerSaveConditions`, [src/STAGE/stg48_hidden_base_2p/stacked_layer_root_callbacks.c#L78](../src/STAGE/stg48_hidden_base_2p/stacked_layer_root_callbacks.c#L78); `ObjectDaiExec`, [src/STAGE/stg21_sand_ocean/o_dai.c#L170](../src/STAGE/stg21_sand_ocean/o_dai.c#L170); `StackedLayerUpdateRoot`, [src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L193](../src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L193).
- **What happens:** The root task installs its update routine before it allocates the layer table. If allocation fails, the routine remains active and can attempt to read the missing table.
- **When it happens:** The root table allocation fails, and the routine runs with a layer index in range.
- **Result in the game:** The update can try to read an invalid address.
- **Can a player see it:** Not known. No live test verifies the routine after allocation failure.
- **How we know:** Source check, 1 December 2026. The retail constructor installs the callback before it requests memory. The update reads through the allocation result.
- **Type:** Missing check.

### Stacked layer setup can use a missing collision child

- **Location:** `StackedLayerInitChild`, [src/STAGE/shared/scene/background/stacked_layer_root.c#L496](../src/STAGE/shared/scene/background/stacked_layer_root.c#L496); `StackedLayerInitChild`, [src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L223](../src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L223).
- **What happens:** The setup creates two collision children on separate paths. Each path reads the child's work data without checking the allocation result.
- **When it happens:** Either collision child allocation fails during layer setup.
- **Result in the game:** The game can try to read work data through an empty address.
- **Can a player see it:** Not known. No live test verifies an allocation failure on either path.
- **How we know:** Source check, 1 December 2026. In the retail code each child creation call leads to a work data read.
- **Type:** Missing check.

### Stacked layer setup can write the timer through an unset child address

- **Location:** `StackedLayerInitChild`, [src/STAGE/shared/scene/background/stacked_layer_root.c#L496](../src/STAGE/shared/scene/background/stacked_layer_root.c#L496); `StackedLayerInitChild`, [src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L223](../src/STAGE/stg47_pyramid_race/stacked_layer_root.c#L223).
- **What happens:** The second child path writes a timer in the first child. The layer mode can skip creation of that first child and leave its address unset.
- **When it happens:** An unbroken layer starts in mode 1.
- **Result in the game:** The setup can write the timer through an address that it did not set.
- **Can a player see it:** Not known. No live test verifies this mode on an unbroken layer.
- **How we know:** Source check, 1 December 2026. The retail mode checks can skip the first creation and take the second. The second creation does not set the first child's pointer.
- **Type:** Uninitialized value.

### Slane setup accesses a second collision entry after it allocates one

- **Location:** `ObjectSlane`, [src/STAGE/stg14_radical_highway/platform.c#L633](../src/STAGE/stg14_radical_highway/platform.c#L633).
- **What happens:** The platform setup requests one collision entry from CCL_Init. It then reads and writes a second entry outside the allocated area.
- **When it happens:** Slane platform initialization succeeds.
- **Result in the game:** The setup can read or change memory outside the collision allocation.
- **Can a player see it:** Not known. No in-game test shows corruption from this access.
- **How we know:** Source check, 1 December 2026. The retail initializer uses the second entry. Retail CCL_Init allocates exactly enough space for the requested count.
- **Type:** Out-of-range value.

### Slane update writes a collision entry that setup does not allocate

- **Location:** `ObjectSlaneExec`, [src/STAGE/stg14_radical_highway/platform.c#L720](../src/STAGE/stg14_radical_highway/platform.c#L720).
- **What happens:** The controller updates the flags and center of the second collision entry. The setup allocates space for only one entry.
- **When it happens:** The Slane controller runs after successful platform initialization.
- **Result in the game:** The update can change memory outside the collision allocation.
- **Can a player see it:** Not known. No in-game test shows corruption from the update.
- **How we know:** Source check, 1 December 2026. The retail update accesses the second entry. The retail allocation uses the requested count of one.
- **Type:** Out-of-range value.

### Boss glyph strip can return without setting its task result

- **Location:** `ChildStripCreate`, [src/boss/boss_bigfoot/glyph_display.c#L133](../src/boss/boss_bigfoot/glyph_display.c#L133); `ChildStripCreate`, [src/boss/boss_hotshot/glyph_display.c#L133](../src/boss/boss_hotshot/glyph_display.c#L133); `ChildStripCreate`, [src/boss/boss_flyingdog/glyph_display.c#L133](../src/boss/boss_flyingdog/glyph_display.c#L133); `ChildRowCreate`, [src/boss/boss_bigfoot/glyph_display.c#L201](../src/boss/boss_bigfoot/glyph_display.c#L201); `ChildRowCreate`, [src/boss/boss_hotshot/glyph_display.c#L201](../src/boss/boss_hotshot/glyph_display.c#L201); `ChildRowCreate`, [src/boss/boss_flyingdog/glyph_display.c#L201](../src/boss/boss_flyingdog/glyph_display.c#L201).
- **What happens:** The function exits without assigning a task address when it has no parent. Allocation failure returns an empty address, and success returns the new task.
- **When it happens:** A Big Foot, Hot Shot or Flying Dog glyph strip receives no parent.
- **Result in the game:** The code leaves the empty parent address as the result.
- **Can a player see it:** Not known. The known glyph display path checks its child allocation before it calls the strip setup.
- **How we know:** Source check, 1 December 2026. All three matching retail copies branch past the task result assignment when it has no parent task.
- **Type:** Missing return value.

### Grobo beam flash can draw with an unset model address

- **Location:** `GroboBeamFlashDisplay`, [src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84](../src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84); `GroboBeamFlashDisplay`, [src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84](../src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84); `GroboBeamFlashDisplay`, [src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84](../src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84); `GroboBeamFlashDisplay`, [src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84](../src/OBJECT/shared/enemy/robots/grobo_beam_particles.c#L84).
- **What happens:** The beam flash uses its frame number to select one of three models. A frame outside zero through four skips the model assignments, and the function then draws the model.
- **When it happens:** The flash reaches its display routine with a signed frame number outside zero through four.
- **Result in the game:** The draw can try to use an unset model address.
- **Can a player see it:** Not known. The update removes the task above frame three, and no live draw with an invalid frame was seen.
- **How we know:** Source check, 1 December 2026. The matching retail copies skip the model assignments for invalid frames and then use the model pointer in the draw.
- **Type:** Uninitialized value.

### Fading car fragment draws its first child twice

- **Location:** `ObjectCarCrashExec_Display`, [src/OBJECT/shared/stage/o_ce_car.c#L1956](../src/OBJECT/shared/stage/o_ce_car.c#L1957); `ObjectCarCrashExec_Display`, [src/OBJECT/shared/stage/o_ce_car.c#L1956](../src/OBJECT/shared/stage/o_ce_car.c#L1957).
- **What happens:** The fading fragment draws the same child model twice. The two draws use the same position, spin and color. The function skips the sibling on this path.
- **When it happens:** The fragment is visible, the fade condition succeeds and the first child is present.
- **Result in the game:** The draw submits two copies of the first child and omits the sibling.
- **Can a player see it:** Not known. The code proves the two draw calls, and no live test shows how they look.
- **How we know:** Source check, 1 December 2026. The two retail draw calls use the first child. The regular paired draw changes to the sibling before the second draw.
- **Type:** Other.

### Background collision setup can use a missing child task

- **Location:** `CreateBgColi`, [src/STAGE/stg35_cannons_core_eggman/stage_environment.c#L138](../src/STAGE/stg35_cannons_core_eggman/stage_environment.c#L138).
- **What happens:** The setup passes the child address to CCL_Init without checking it. It then reads work data through the same address.
- **When it happens:** Child task allocation fails during background collision setup.
- **Result in the game:** The setup can try to read work data at an invalid address.
- **Can a player see it:** Not known. No runtime test shows the failure.
- **How we know:** Source check, 1 December 2026. The retail function passes the allocation result to CCL_Init and then reads the task work without a guard.
- **Type:** Missing check.

### Rail enemy aim can use an empty player slot

- **Location:** `AimRailEnemyAtPlayer`, [src/STAGE/stg53_cosmic_wall_2p/rail_enemy_path.c#L507](../src/STAGE/stg53_cosmic_wall_2p/rail_enemy_path.c#L507).
- **What happens:** The nearest-player search can return index zero without finding a player. The aim function reads the task and its collision data without checking slot zero.
- **When it happens:** The search finds no qualifying occupied slot, and slot zero is empty.
- **Result in the game:** The aim function can try to read an invalid address.
- **Can a player see it:** Not known. No gameplay test shows the empty slot on this path.
- **How we know:** Source check, 1 December 2026. The retail aim function reads the two pointers after the nearest-player call without a check.
- **Type:** Missing check.

### Rail enemy recovery can use an empty player slot

- **Location:** `RailEnemyPrepareRecovery`, [src/STAGE/stg53_cosmic_wall_2p/rail_enemy_recovery_actions.c#L24](../src/STAGE/stg53_cosmic_wall_2p/rail_enemy_recovery_actions.c#L24).
- **What happens:** The recovery code uses a velocity fallback only for a result of minus one. If every player slot is empty, the search returns zero. Recovery then reads the task position from slot zero.
- **When it happens:** The rail enemy prepares to recover while all eight search slots are empty.
- **Result in the game:** The recovery function can try to read an invalid address.
- **Can a player see it:** Not known. No gameplay test shows this recovery condition.
- **How we know:** Source check, 1 December 2026. The retail search starts with index zero. The recovery code checks only for minus one before reading the position.
- **Type:** Missing check.

### Rail enemy activation can use an empty player slot

- **Location:** `RailEnemyAfterActivation`, [src/STAGE/stg53_cosmic_wall_2p/rail_enemy_path.c#L385](../src/STAGE/stg53_cosmic_wall_2p/rail_enemy_path.c#L385).
- **What happens:** The activation code checks only for an index of minus one before it reads a player position. The search returns index zero when every slot is empty.
- **When it happens:** The rail enemy completes activation while all player search slots are empty.
- **Result in the game:** The activation code can try to read a position from an invalid address.
- **Can a player see it:** Not known. No gameplay test records activation with no player tasks.
- **How we know:** Source check, 1 December 2026. The retail activation checks the search result and then reads the selected task's position without a check for an empty slot.
- **Type:** Missing check.

### Eternal Chaos arm tracking reads past the end of an arm's scale data

- **Location:** `EChaosTrackPlayerWithArms`, [src/STAGE/stg22_crazy_gadget/chain_enemy.c#L4105](../src/STAGE/stg22_crazy_gadget/chain_enemy.c#L4105); `EChaosTrackPlayerWithArms`, [src/STAGE/shared/enemy/chain/chain_enemy.c#L1896](../src/STAGE/shared/enemy/chain/chain_enemy.c#L1896).
- **What happens:** At one arm tip, the code reads the first scale value of the other arm. At the other tip, it reads an integer angle as a scale value.
- **When it happens:** The arm update reaches segment seven or checks the next sample from segment six.
- **Result in the game:** The arm tracking calculation can use an incorrect scale.
- **Can a player see it:** Not known. No gameplay test measures the result of these terminal reads.
- **How we know:** Source check, 1 December 2026. The retail record layout identifies the next scale and the integer angle. The two arm functions read those values as scales. Retail references [stg22D: 0x22C]. Retail references [stg50D: 0x22C].
- **Type:** Out-of-range value.

### Stage background collision can use incorrect player and sample data

- **Location:** `BgExec`, [src/STAGE/stg22_crazy_gadget/stage_lifecycle.c#L1804](../src/STAGE/stg22_crazy_gadget/stage_lifecycle.c#L1804).
- **What happens:** The code checks the stage task's collision address before it reads the player's collision data. Two neighbor tests on the X plane use X hit flags with Y heights. When the code repairs a height, it does not set its hit flag.
- **When it happens:** The background probes sample collision near the player or repair a missing height between other samples.
- **Result in the game:** The probes can read missing player collision data or use incorrect heights from the neighboring samples. A repaired sample remains marked as a miss.
- **Can a player see it:** Not known. No gameplay test shows these probe results or an access with missing player collision data.
- **How we know:** Source check, 1 December 2026. The retail field reads identify the X flags and Y heights. The retail repair paths store heights but do not store the new flag.
- **Type:** Other.

### Grobo launch leaves two player rotation angles unset

- **Location:** `GroboFollowerExecutor`, [src/OBJECT/shared/enemy/robots/grobo_follower.c#L125](../src/OBJECT/shared/enemy/robots/grobo_follower.c#L125).
- **What happens:** The collision launch sets the player's yaw. It does not set pitch or roll before it calls a routine that reads all three angles.
- **When it happens:** The Grobo follower detects a player collision with the launch flag set.
- **Result in the game:** The launch can give the player an incorrect pitch or roll.
- **Can a player see it:** Not known. No live test records the two angles or their effect.
- **How we know:** Source check, 1 December 2026. The pinned source and two retail boss modules set only yaw. The main game launch function reads pitch, yaw and roll. Retail references [MAIN: 80039F2C].
- **Type:** Uninitialized value.

### Patrol robot camera registration copies an unset scale value

- **Location:** `CreatePatrolRobot`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L10](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L10).
- **What happens:** The setup routine sets the X and Z scale components. It passes the scale to the camera function, which copies the Y component before the setup routine sets it.
- **When it happens:** The patrol robot creates its parent and child tasks and requests camera registration.
- **Result in the game:** The registration receives an unset Y scale value.
- **Can a player see it:** Not known. No test shows a runtime effect from the copied scale.
- **How we know:** Source check, 1 December 2026. The retail caller sets two components. CreateCameraCollisionVolume reads the third before it tries to register the volume.
- **Type:** Uninitialized value.

### Stage hue interpolation reads past the end of its palette

- **Location:** `CalcStageHueColor`, [src/STAGE/stg35_cannons_core_eggman/stage_environment.c#L487](../src/STAGE/stg35_cannons_core_eggman/stage_environment.c#L487).
- **What happens:** The palette contains 90 entries. The interpolation compares its next entry index with 360 and permits an index of 90. It then reads the start of the next string as a palette value.
- **When it happens:** The normalized hue is 357, 358 or 359.
- **Result in the game:** The color calculation can use data outside the palette.
- **Can a player see it:** Not known. The only known Stage 35 caller changes hue in steps of four and skips these three values.
- **How we know:** Source check, 1 December 2026. The retail comparison uses 360. The table layout places the next string where the lookup reads entry 90.
- **Type:** Out-of-range value.

### Bouncing prop floor correction loses its vertical difference

- **Location:** `BouncingPropExecute`, [src/STAGE/stg30_final_rush/burst_effect.c#L649](../src/STAGE/stg30_final_rush/burst_effect.c#L649).
- **What happens:** The floor correction stores the raised height before it calculates the vertical difference. The calculation then subtracts the height from itself.
- **When it happens:** The bouncing prop uses the floor contact correction with a finite height.
- **Result in the game:** The correction calculates a vertical difference of zero.
- **Can a player see it:** Not known. No gameplay test shows the effect on the prop's movement.
- **How we know:** Source check, 1 December 2026. The retail stores and subtraction show that the two operands use the same height.
- **Type:** Other.

### Robot path check can return a task address instead of its result

- **Location:** `IsPlayerAheadOnRobotPath`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L639](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L639).
- **What happens:** The function checks the path format before it checks the player's position. For a nonzero format, it returns with the caller's task address as the result.
- **When it happens:** The robot path check receives a path whose format is nonzero.
- **Result in the game:** The caller can get a task address as the result of the position check.
- **Can a player see it:** Not known. The known retail caller uses a path with format zero.
- **How we know:** Source check, 1 December 2026. The retail branch bypasses its result assignment. The retail path descriptor used by PatrolRobotTrackPlayer has format zero.
- **Type:** Missing return value.

### Sorted background draw uses the first player's mask for the two cameras

- **Location:** `BgExec_DisplaySorted`, [src/STAGE/stg22_crazy_gadget/stage_lifecycle.c#L2357](../src/STAGE/stg22_crazy_gadget/stage_lifecycle.c#L2357).
- **What happens:** The two camera branches load the land visibility mask of player zero. A separate axis selection skips the two texture coordinate assignments for a shadow axis outside the six valid values.
- **When it happens:** A second camera draws the background, or the shadow draw receives an axis outside zero through five.
- **Result in the game:** The second camera uses the first player's land mask. An invalid axis can also make the shadow draw use unset texture coordinates.
- **Can a player see it:** Not known. The code shows the mask selection, and no gameplay test shows its visible effect or an invalid axis.
- **How we know:** Source check, 1 December 2026. The two retail camera branches load the same mask field. The retail texture reads follow the axis selection.
- **Type:** Other.

### Time switch radius check returns the address of a temporary point

- **Location:** `ClampTimeSwitchPointToRadius`, [src/STAGE/stg34_cannons_core_sonic/time_switch.c#L108](../src/STAGE/stg34_cannons_core_sonic/time_switch.c#L108).
- **What happens:** The projection stores its point in local storage. It returns the point's address after that storage is no longer valid.
- **When it happens:** The time switch tilt update calls the radius projection and receives the point address.
- **Result in the game:** The known caller copies all three coordinates immediately after the call. The effect in play is unknown.
- **Can a player see it:** Not known. The caller reads the address immediately, and no test shows a visible result.
- **How we know:** Source check, 1 December 2026. The retail function returns an address in its local storage. Only UpdateTimeSwitchTilt calls it in the audited retail game.
- **Type:** Other.

### Hashira section update can use a missing child table

- **Location:** `HashiraSaveSectionConditions`, [src/STAGE/stg48_hidden_base_2p/hashira_condition.c#L4](../src/STAGE/stg48_hidden_base_2p/hashira_condition.c#L4).
- **What happens:** The setup installs its routine before it allocates the child table. The routine can try to read the table after allocation fails.
- **When it happens:** Child table allocation fails, the task stays in range and the section count is positive.
- **Result in the game:** The update can try to read an invalid address.
- **Can a player see it:** Not known. No test shows what the player sees in the update after this failure.
- **How we know:** Source check, 1 December 2026. The setup selects the next update routine before it gets memory for the table. The update reads the table if the task is in range and the section count is positive.
- **Type:** Missing check.

### Hashira section update can shift a flag beyond its valid range

- **Location:** `HashiraSaveSectionConditions`, [src/STAGE/stg48_hidden_base_2p/hashira_condition.c#L4](../src/STAGE/stg48_hidden_base_2p/hashira_condition.c#L4).
- **What happens:** The update adds four lengths to calculate the section count. A section index above 31 can reach a shift that uses a 32-bit flag value.
- **When it happens:** The object has at least 33 sections, and a section at index 32 or above has an active timer.
- **Result in the game:** The section flag calculation can use a shift count outside the valid range.
- **Can a player see it:** Not known. The checks find no Hashira placements in the retail stage layouts, and no live test shows this path.
- **How we know:** Source check, 1 December 2026. The retail code adds four four-bit lengths. It uses the loop index as the shift count without a limit check.
- **Type:** Out-of-range value.

### Hammer setup can copy collision data through an empty address

- **Location:** `ObjectHammer`, [src/STAGE/stg17_mission_street/o_hammer.c#L43](../src/STAGE/stg17_mission_street/o_hammer.c#L43); `ObjectHammer`, [src/STAGE/stg39_mission_street_2p/hammer.c#L47](../src/STAGE/stg39_mission_street_2p/hammer.c#L47).
- **What happens:** The setup routine gets a mobile collision object from the land pool. It then copies the template through the returned address without checking it.
- **When it happens:** The land pool is full when the Hammer setup routine requests a mobile object.
- **Result in the game:** The setup can try to write to an invalid address.
- **Can a player see it:** Not known. No gameplay trace shows this pool failure in the stage.
- **How we know:** Source check, 1 December 2026. The retail constructor saves the allocation result and copies the template without checking for an empty pointer.
- **Type:** Missing check.

### Chao shadow capture can set up a texture without a buffer

- **Location:** `AL_InitShadowCapture`, [src/STAGE/stg00_basic_test/opacity_work.c#L985](../src/STAGE/stg00_basic_test/opacity_work.c#L985).
- **What happens:** The capture code saves the returned buffer address. It passes that address to the texture setup without checking for allocation failure.
- **When it happens:** The Chao shadow capture cannot allocate its buffer.
- **Result in the game:** The graphics texture can receive an empty buffer address.
- **Can a player see it:** Not known. No gameplay test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail code stores the allocation result and passes it to GXInitTexObj without a check.
- **Type:** Missing check.

### Trail draw can loop for more than two billion samples

- **Location:** `TrailRenderColor`, [src/STAGE/stg00_basic_test/opacity_work.c#L277](../src/STAGE/stg00_basic_test/opacity_work.c#L277); `TrailRenderTexture`, [src/STAGE/stg00_basic_test/opacity_work.c#L416](../src/STAGE/stg00_basic_test/opacity_work.c#L416).
- **What happens:** The draw code takes the absolute difference between two frame numbers. The most negative signed value stays negative after the operation. It bypasses the limit and becomes a large loop count.
- **When it happens:** The two frame numbers differ by half the range of the counter.
- **Result in the game:** The sample loop can start with 2,147,483,648 iterations.
- **Can a player see it:** Not known. No gameplay test shows frame numbers with this difference.
- **How we know:** Source check, 1 December 2026. The retail absolute value calculation preserves the most negative value. The signed comparison misses it and the loop uses it as an unsigned count.
- **Type:** Out-of-range value.

### The stacked layer uses missing child tasks

- **Location:** `StackedLayerInitChild`, [src/STAGE/shared/scene/background/stacked_layer_root.c#L496](../src/STAGE/shared/scene/background/stacked_layer_root.c#L496); `StackedLayerInitChild`, [src/STAGE/stg48_hidden_base_2p/stacked_layer_init_child.c#L17](../src/STAGE/stg48_hidden_base_2p/stacked_layer_init_child.c#L17).
- **What happens:** The code allocates two child tasks. It uses each task without a check that the allocation succeeded.
- **When it happens:** The task allocator has no work available for one of the child tasks.
- **Result in the game:** The game can access invalid memory while it sets up the layer.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure here during play.
- **How we know:** Source check, 1 December 2026. A source check shows that CreateChildTask can return no task. The retail code uses the two results without checks.
- **Type:** Missing check.

### The stacked layer uses an unset child address

- **Location:** `StackedLayerInitChild`, [src/STAGE/shared/scene/background/stacked_layer_root.c#L496](../src/STAGE/shared/scene/background/stacked_layer_root.c#L496); `StackedLayerInitChild`, [src/STAGE/stg48_hidden_base_2p/stacked_layer_init_child.c#L17](../src/STAGE/stg48_hidden_base_2p/stacked_layer_init_child.c#L17).
- **What happens:** The code can skip creation of the first child task and create the second child task. It then uses the unset first child address to write a timer.
- **When it happens:** The layer mode is 1 and the parent timer is zero.
- **Result in the game:** The timer write can change an unrelated value or access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this mode and timer combination during play.
- **How we know:** Source check, 1 December 2026. The retail branches show which paths skip creation and write the timer. A build with initialization and a guard has a different size.
- **Type:** Uninitialized value.

### The background renderer uses a missing water task

- **Location:** `BgExec_DisplaySorted`, [src/STAGE/stg18_dry_lagoon/stage_main.c#L1177](../src/STAGE/stg18_dry_lagoon/stage_main.c#L1177); `BgExec_DisplaySorted`, [src/STAGE/stg18_dry_lagoon/stage_main.c#L1177](../src/STAGE/stg18_dry_lagoon/stage_main.c#L1177).
- **What happens:** The active-water branch reads the water effect task. It sets the task mode without a check that the task exists.
- **When it happens:** The water effect fails to start because an allocation fails, and the background renderer takes the active-water branch.
- **Result in the game:** The background renderer can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. A source check shows that the stage installs the renderer before it creates the water effect. The retail code checks the task in the other modes.
- **Type:** Missing check.

### The City Escape truck uses an unset fragment position

- **Location:** `CityEscapeCarExec`, [src/OBJECT/shared/stage/o_ce_car.c#L423](../src/OBJECT/shared/stage/o_ce_car.c#L424); `CityCarExecute`, [src/OBJECT/shared/stage/o_ce_car.c#L423](../src/OBJECT/shared/stage/o_ce_car.c#L424).
- **What happens:** When the truck uses its matrix, it reads the fragment position before it sets that position. A random test then controls whether the game uses that position for fragments.
- **When it happens:** The truck fragment routine uses the truck matrix.
- **Result in the game:** The game can use an incorrect position for a fragment if the random test permits that fragment.
- **Can a player see it:** Not known. The results of the checks do not show that the fragment loop uses this value during play.
- **How we know:** Source check, 1 December 2026. The retail code moves the position before the random test. The fragment setup uses the result only if that test permits it. Retail references [Stage52: 0xF4, 0x1348, 0x167C, 0x1680, 0x168C].
- **Type:** Uninitialized value.

### Removing one spotlight clears other active lights

- **Location:** `DestroyStageSpotlight`, [src/STAGE/stg55_lost_colony_2p/stage.c#L178](../src/STAGE/stg55_lost_colony_2p/stage.c#L178).
- **What happens:** The removal routine clears the selected active bit and all lower-numbered active bits. It removes only the selected address from the task table.
- **When it happens:** The stage removes spotlight 4 while spotlights 3 and 4 are active.
- **Result in the game:** The stage marks spotlight 3 inactive while its task is still present.
- **Can a player see it:** Not known. The results of the checks do not show whether the other spotlight changes on screen during play.
- **How we know:** Source check, 1 December 2026. The retail mask operation clears lower bits and then clears only one pointer. A build with a single-bit mask differs from the retail code.
- **Type:** Other.

### A horizontal platform can calculate with a zero period

- **Location:** `GetHorizontalPlatformMotionFrame`, [src/STAGE/stg37_cannons_core_rouge/block.c#L426](../src/STAGE/stg37_cannons_core_rouge/block.c#L426); `GetHorizontalPlatformMotionFrame`, [src/STAGE/stg37_cannons_core_rouge/block.c#L426](../src/STAGE/stg37_cannons_core_rouge/block.c#L426).
- **What happens:** The function calculates the motion period from the task angle. It uses that period as a divisor without a zero check.
- **When it happens:** The lower 16 bits of the platform X angle are zero.
- **Result in the game:** The calculation can give an invalid motion phase.
- **Can a player see it:** Not known. The six regular retail placements use positive periods.
- **How we know:** Source check, 1 December 2026. The retail instructions divide by the period without testing it. The three Stage 34 placement files give positive periods for all six horizontal platforms. Retail references [stg34D: 0x4FEC].
- **Type:** Missing check.

### A vertical platform can calculate with a zero period

- **Location:** `GetVerticalPlatformMotionFrame`, [src/STAGE/stg34_cannons_core_sonic/block2.c#L918](../src/STAGE/stg34_cannons_core_sonic/block2.c#L918); `GetVerticalPlatformMotionFrame`, [src/STAGE/stg34_cannons_core_sonic/block2.c#L918](../src/STAGE/stg34_cannons_core_sonic/block2.c#L918).
- **What happens:** The function calculates the motion period from the task angle. It uses that period as a divisor without a zero check.
- **When it happens:** The lower 16 bits of the platform X angle are zero.
- **Result in the game:** The calculation can give an invalid motion phase.
- **Can a player see it:** Not known. The three retail placement files contain no vertical platforms of this type.
- **How we know:** Source check, 1 December 2026. The retail instructions divide by the calculated period without testing it. The Stage 34 placement records contain no BLOCK2 entry. Retail references [stg34D: 0x63A0].
- **Type:** Missing check.

### A pressure switch can return an invalid contact position

- **Location:** `ResolveBouncingSwitchSeparation`, [src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L68](../src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L67); `CalcBouncingSwitchPush`, [src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L189](../src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L189).
- **What happens:** The code calculates a zero horizontal separation for a contact directly below the switch center. It divides the contact radius by zero and calculates invalid X and Z coordinates. It reports a successful result.
- **When it happens:** The contact has the same X and Z as the start and is level with it or up to 20 units below it.
- **Result in the game:** The motion code can use an invalid contact position.
- **Can a player see it:** Not known. The results of the checks do not show this contact condition during play.
- **How we know:** Source check, 1 December 2026. The retail contact calculation divides by the projected length and writes the two coordinates. The motion code accepts success from the two calls. Retail references [stg56D: +BE8, +150, +184, +194, +1A8, +1AC]. Retail references [Stage15: 0x3E5B0, 0x3E5E4, 0x3E5EC, 0x3E600, 0x3E8C0, 0x3E98C].
- **Type:** Missing check.

### Pressure switch setup uses an unchecked allocation

- **Location:** `BouncingSwitchAllocate`, [src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L35](../src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L34); `BouncingSwitchAllocate`, [src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L180](../src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L180).
- **What happens:** The setup routine allocates memory for switch data. It writes the switch kind without a check that it got the memory.
- **When it happens:** The memory allocator returns no memory to the setup routine. The installed allocator can fail internally first.
- **Result in the game:** The switch setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failed allocation in this stage during play.
- **How we know:** Source check, 1 December 2026. The retail initializer stores the kind through the allocation result. The installed allocator accesses its own result before it returns. Retail references [stg56D: +274FC, 2752C, 27530, 801197FC]. Retail references [Stage15: 3E340, 0x40, 3E344, 3E370, 3E374].
- **Type:** Missing check.

### Timed burst texture setup uses a missing task

- **Location:** `LoadTimedBurstTexture`, [src/STAGE/stg56_eternal_engine_2p/stage_layer_objects.c#L425](../src/STAGE/stg56_eternal_engine_2p/stage_layer_objects.c#L425); `LoadTimedBurstTexture`, [include/common/timed_burst.h#L79](../include/common/timed_burst.h#L79).
- **What happens:** The resource setup routine tries to create a task. It writes the task removal function without a check that the task exists.
- **When it happens:** The first initialization of the resource fails to allocate the task.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure here during play.
- **How we know:** Source check, 1 December 2026. The retail store uses the task creation result directly. The allocation code can return no task. Retail references [stg56D: +2B5A8, 2B5BC, +34]. Retail references [Stage27: 48C40, 80071E0C, 0x18, 48C54].
- **Type:** Missing check.

### The lit sandglass does not register its collision sensor

- **Location:** `SandglassPlayerSensorExec`, [src/STAGE/stg28_pyramid_cave/sandglass.c#L288](../src/STAGE/stg28_pyramid_cave/sandglass.c#L288).
- **What happens:** The lit branch requires the same mode value to be zero and 3. One value cannot pass the two checks, so the branch skips the collision registration.
- **When it happens:** The player sensor runs for a lit sandglass.
- **Result in the game:** The lit sensor does not enter the collision system through this function.
- **Can a player see it:** Not known. The results of the checks do not show when the lit branch runs during play.
- **How we know:** Source check, 1 December 2026. The retail checks use the same mode value. The unlit branch reaches the collision registration call directly.
- **Type:** Other.

### Sandglass registration uses missing memory

- **Location:** `RegisterSandglass`, [src/STAGE/stg28_pyramid_cave/sandglass.c#L759](../src/STAGE/stg28_pyramid_cave/sandglass.c#L759); `RegisterBogySandglass`, [src/boss/boss_bigbogy/o_sandglass.c#L797](../src/boss/boss_bigbogy/o_sandglass.c#L797).
- **What happens:** The code allocates space for 32 task addresses. It clears the slots without a check that the memory exists.
- **When it happens:** The allocation returns no memory. The installed allocator can fail internally first.
- **Result in the game:** Sandglass registration can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail register function stores through the returned pointer without a check. The installed allocator accesses its own result before it returns. Retail references [Stage28: 801197FC]. Retail references [MAIN: 801197FC, 10B94, 10BB4, 10BB8].
- **Type:** Missing check.

### The route platform discards the calculated jump direction

- **Location:** `RoutePlatformExec`, [src/STAGE/stg43_cosmic_wall/get_route_point_extrapolated.c#L537](../src/STAGE/stg43_cosmic_wall/get_route_point_extrapolated.c#L537).
- **What happens:** The code rotates a direction vector and then replaces it with the original vector. It sets the replacement to unit length and does not use it for the jump. The jump uses a fixed target.
- **When it happens:** The platform is in release mode 2 and submode 1, and player 1 is on the platform.
- **Result in the game:** The player jumps toward the fixed target. The calculated direction does not change that jump.
- **Can a player see it:** Not known. The results of the checks do not show the release path during play.
- **How we know:** Source check, 1 December 2026. The retail writes replace the rotated vector. The jump function calculates its direction from the fixed target and the player position. Retail references [stg43D: +18].
- **Type:** Other.

### Chao shadow capture can use a missing texture buffer

- **Location:** `AL_InitShadowCapture`, [src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L698](../src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L698).
- **What happens:** The code allocates memory for the shadow capture. It initializes a texture with the allocation result without a null check.
- **When it happens:** The buffer allocator returns no memory.
- **Result in the game:** The texture setup can receive an invalid image buffer.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail setup passes the allocation result directly to GXInitTexObj without a test. Retail references [Stage39: 120B4, 120B8, 120C4, 120E0].
- **Type:** Missing check.

### Enemy bullet texture setup uses a missing task

- **Location:** `InitEnemyBulletTextureManager`, [src/STAGE/stg28_pyramid_cave/enemy_texture_manager.c#L21](../src/STAGE/stg28_pyramid_cave/enemy_texture_manager.c#L21); `LoadEnemyBulletModels`, [src/STAGE/stg28_pyramid_cave/enemy_bullet.c#L297](../src/STAGE/stg28_pyramid_cave/enemy_bullet.c#L238); `Enemy1000Init`, [src/STAGE/stg28_pyramid_cave/e1000_enemy.c#L219](../src/STAGE/stg28_pyramid_cave/e1000_enemy.c#L219).
- **What happens:** The first initialization creates a task for the textures. It assigns a removal function through the result without a check that the task exists.
- **When it happens:** The enemy code first initializes the texture task and its allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure here during play.
- **How we know:** Source check, 1 December 2026. The retail task setup stores the callback without a null check. The DOL allocator can return no task. Retail references [Stage28: 47090, 470A4, 0x18, 0x34, 47B40, 47B54, 4D86C, 4D880].
- **Type:** Missing check.

### A pressure switch can keep its previous Z tilt

- **Location:** `UpdateBouncingSwitchMotion`, [src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L129](../src/STAGE/stg56_eternal_engine_2p/stage_objects.c#L128).
- **What happens:** The motion update skips the Z angle calculation at the exact horizontal center. It calculates the X angle again, and the draw code uses the X and Z angles.
- **When it happens:** The switch returns exactly to its horizontal center after it gets a Z tilt.
- **Result in the game:** The switch can still draw with its previous Z tilt at the center.
- **Can a player see it:** Not known. A calculation shows the two-update case, and the checks do not show its effect during play.
- **How we know:** Source check, 1 December 2026. A calculation with retail precision reproduces the center position with the old Z angle. The retail update skips the Z store, and rendering uses the X and Z angles.
- **Type:** Other.

### The colored trail can request too many samples

- **Location:** `TrailRenderColor`, [src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L274](../src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L274).
- **What happens:** The code subtracts two frame values and tries to make the difference positive. At the signed integer limit, the result stays negative and passes the count check. The render loop interprets it as 2,147,483,648 samples.
- **When it happens:** The current and saved frames differ by exactly half the range of the 32-bit counter.
- **Result in the game:** The colored trail loop can do far more work than intended.
- **Can a player see it:** Not known. The results of the checks do not show this frame difference during play.
- **How we know:** Source check, 1 December 2026. The retail subtraction and negation leave the minimum signed value. The subsequent instructions use that value as the loop count. Retail references [Stage39: 11488, 11494, 11498, 114D4, 11570].
- **Type:** Out-of-range value.

### The textured trail can request too many samples

- **Location:** `TrailRenderTexture`, [src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L418](../src/STAGE/stg39_mission_street_2p/contact_capture_trail.c#L418).
- **What happens:** The code subtracts two frame values and tries to make the difference positive. At the signed integer limit, the result stays negative and passes the count check. The render loop interprets it as 2,147,483,648 samples.
- **When it happens:** The current and saved frames differ by exactly half the range of the 32-bit counter.
- **Result in the game:** The textured trail loop can do far more work than intended.
- **Can a player see it:** Not known. The results of the checks do not show this frame difference during play.
- **How we know:** Source check, 1 December 2026. The retail subtraction and negation leave the minimum signed value. The subsequent instructions use that value as the loop count. Retail references [Stage39: 1199C, 119A8, 119AC, 119E8, 11A84].
- **Type:** Out-of-range value.

### Debris axis selection can leave its result unset

- **Location:** `DebrisSelectReferenceAxis`, [src/STAGE/stg51_deck_race/blended_radius_chunk_draw.c#L54](../src/STAGE/stg51_deck_race/blended_radius_chunk_draw.c#L54).
- **What happens:** The function compares each direction component with two limits. If none of the comparisons selects an axis, it returns without setting a value.
- **When it happens:** Every direction component stays inside the selection limits.
- **Result in the game:** The caller can receive an unrelated value in place of the reference axis.
- **Can a player see it:** Not known. The results of the checks do not show the use of this direction during play.
- **How we know:** Source check, 1 December 2026. The retail code can skip all six assignments to the result and still reach the common exit.
- **Type:** Missing return value.

### Saru texture setup uses a missing task

- **Location:** `ESaruInit`, [src/OBJECT/shared/enemy/patrol/e_saru.c#L215](../src/OBJECT/shared/enemy/patrol/e_saru.c#L215); `ESaruInit`, [src/STAGE/stg00_basic_test/tobitiri_enemy.c#L197](../src/STAGE/stg00_basic_test/tobitiri_enemy.c#L197); `EnemyStart`, [src/STAGE/stg31_green_hill/e_beeton.c#L471](../src/STAGE/stg31_green_hill/e_beeton.c#L471); `ESaruInit`, [src/OBJECT/shared/enemy/patrol/e_saru.c#L215](../src/OBJECT/shared/enemy/patrol/e_saru.c#L215); `ESaruInit`, [src/STAGE/stg34_cannons_core_sonic/e_saru.c#L1581](../src/STAGE/stg34_cannons_core_sonic/e_saru.c#L1581); `ESaruInit`, [src/STAGE/stg47_pyramid_race/e_saru.c#L178](../src/STAGE/stg47_pyramid_race/e_saru.c#L178).
- **What happens:** The texture manager creates a task on its first initialization. It writes the task removal function without checking the allocation result.
- **When it happens:** The first Saru texture task allocation fails.
- **Result in the game:** The setup routine can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail setup stores the callback through the result without a branch. The retail task allocator can return no task. Retail references [stg00D: 4D98C, 4D990, 4D99C, 4D9A0, 0x18, 4D996, 4D99A]. Retail references [Stage31: 41C20, 48DA8]. Retail references [MAIN: 80071E0C, 41C24, 41C30, 41C34, 0x18, 80071E40, 48DAC, 48DB8, 48DBC]. Retail references [Stage34: 5EC48]. Retail references [Stage54: 34544, 5EC5C, 34558, 0x18]. Retail references [Stage47: 54D0C, 54D20].
- **Type:** Missing check.

### The Saru damage effect uses an unset Z position

- **Location:** `ESaruCheckDamage`, [src/OBJECT/shared/enemy/patrol/e_saru.c#L298](../src/OBJECT/shared/enemy/patrol/e_saru.c#L298); `ESaruCheckDamage`, [src/STAGE/stg00_basic_test/tobitiri_enemy.c#L283](../src/STAGE/stg00_basic_test/tobitiri_enemy.c#L283).
- **What happens:** The damage check writes the X coordinate twice and sets the Y coordinate once. It passes the position to the effect function without setting the Z coordinate.
- **When it happens:** The Saru reaches the attack transition with the held-ball flag set.
- **Result in the game:** The held enemy ball can start at an incorrect position.
- **Can a player see it:** Not known. The results of the checks do not show the effect on the ball position during play.
- **How we know:** Source check, 1 December 2026. The retail stores write X twice and leave Z untouched. CreateHeldEnemyBall receives that position. Retail references [Stage00: 4DAB4, 4DACC, 0x20, 4DAC4, 0x24, 4DAFC, 4DB00, 0x28].
- **Type:** Uninitialized value.

### Stage 33 can write before its local table

- **Location:** `SetRelLocal`, [src/OBJECT/shared/stage/messages/stage_dialog_bank.c#L17](../src/OBJECT/shared/stage/messages/stage_dialog_bank.c#L17).
- **What happens:** The setter checks the upper limits on the index and value. It does not check whether the index is negative before the table write.
- **When it happens:** A caller supplies a negative index and the value passes the upper-limit check.
- **Result in the game:** The write can change data before the two-entry table.
- **Can a player see it:** Not known. The results of the checks do not show a call with a negative index during play.
- **How we know:** Source check, 1 December 2026. The retail signed comparisons enforce the upper limits. The retail data references identify the two-entry table. Retail references [Stage33: 0x1B208, 0x1B230, 0x1B21E, 0x1B222, 0x26A8C].
- **Type:** Missing check.

### A time switch can calculate an invalid contact position

- **Location:** `ClampTimeSwitchPointToRadius`, [src/STAGE/stg34_cannons_core_sonic/time_switch.c#L108](../src/STAGE/stg34_cannons_core_sonic/time_switch.c#L108); `ClampTimeSwitchPointToRadius`, [src/STAGE/shared/gate/switches/time_switch.c#L22](../src/STAGE/shared/gate/switches/time_switch.c#L22).
- **What happens:** A contact directly below the start can have zero horizontal separation. The code divides the contact radius by zero, then calculates invalid X and Z coordinates.
- **When it happens:** The contact has the same horizontal position as the start and is level with it or up to 20 units below it.
- **Result in the game:** The caller can add invalid X and Z values to its position calculation.
- **Can a player see it:** Not known. The results of the checks do not show a contact with this position during play.
- **How we know:** Source check, 1 December 2026. The results of the source check and the retail instructions show the zero length, division, and two coordinate stores. The caller adds the two coordinates to its calculation.
- **Type:** Missing check.

### Uni texture setup uses missing tasks

- **Location:** `EnemyUniInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L181](../src/STAGE/stg00_basic_test/enemy_uni.c#L181).
- **What happens:** Each of the two texture variants creates and saves a task. Each variant uses the task address to assign a removal function without a null check.
- **When it happens:** The first texture task allocation fails for either variant.
- **Result in the game:** The corresponding texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure for either variant during play.
- **How we know:** Source check, 1 December 2026. The retail stores use the saved pointer in the two branches. The callback references identify the two removal functions. Retail references [stg00D: 4BC80, 4BCDC]. Retail references [MAIN: 80071E0C, 4BC84, 4BC90, 4BCE0, 4BCEC, 0x18, 4BC94, 4BCF0].
- **Type:** Missing check.

### Enemy 1000 texture setup uses a missing task

- **Location:** `E1000Init`, [src/STAGE/stg00_basic_test/e1000_enemy.c#L201](../src/STAGE/stg00_basic_test/e1000_enemy.c#L201).
- **What happens:** The texture setup routine creates and saves a task. It assigns the task removal function without a check that the task exists.
- **When it happens:** The first Enemy 1000 texture task allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail store uses the saved task pointer without a null check. The callback reference identifies E1000TextureDestructor. Retail references [stg00D: 4A2D0, 80071E0C, 4A2D4, 4A2E0, 4A2E4, 0x18].
- **Type:** Missing check.

### Beeton and Bata texture setup can use missing tasks

- **Location:** `BeetonInitialize`, [src/STAGE/stg00_basic_test/e_beeton.c#L380](../src/STAGE/stg00_basic_test/e_beeton.c#L380); `BataInitialize`, [src/STAGE/stg00_basic_test/e_bata.c#L270](../src/STAGE/stg00_basic_test/e_bata.c#L270).
- **What happens:** The setup routine creates a task for the enemy textures. It assigns a removal function before checking that the task exists.
- **When it happens:** The first texture task allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail code calls the task allocator and stores the removal function through the result without a check.
- **Type:** Missing check.

### Time switch setup can use missing work

- **Location:** `InitTimeSwitchMotion`, [src/STAGE/stg34_cannons_core_sonic/time_switch.c#L104](../src/STAGE/stg34_cannons_core_sonic/time_switch.c#L104); `InitTimeSwitchMotion`, [src/STAGE/shared/gate/switches/time_switch.c#L19](../src/STAGE/shared/gate/switches/time_switch.c#L19).
- **What happens:** The setup routine allocates space for the time switch work. It stores a value in the work without checking that the allocation succeeded.
- **When it happens:** The allocator returns no work to the time switch setup routine. The usual allocator can fail internally before it returns.
- **Result in the game:** The time switch setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failed allocation at the setup routine during play.
- **How we know:** Source check, 1 December 2026. The retail stores save the work pointer and then use it directly. The usual allocator clears the work before it returns. Retail references [Stage35: 0x28, 0x40]. Retail references [MAIN: 80119910, 80119924].
- **Type:** Missing check.

### Expanding projectile texture setup uses a missing task

- **Location:** `LoadExpandingProjectileTextures`, [src/boss/boss_golemeggman/enemy_laser.c#L298](../src/boss/boss_golemeggman/enemy_laser.c#L298); `LoadExpandingProjectileTextures`, [src/boss/boss_golemeggman/enemy_laser.c#L298](../src/boss/boss_golemeggman/enemy_laser.c#L298); `LoadExpandingProjectileTextures`, [src/boss/boss_golemeggman/enemy_laser.c#L298](../src/boss/boss_golemeggman/enemy_laser.c#L298); `LoadExpandingProjectileTextures`, [src/STAGE/stg13_city_escape/enemy_laser.c#L219](../src/STAGE/stg13_city_escape/enemy_laser.c#L219); `LoadExpandingProjectileTextures`, [src/STAGE/stg13_city_escape/enemy_laser.c#L219](../src/STAGE/stg13_city_escape/enemy_laser.c#L219).
- **What happens:** The first texture load creates and saves a task. It assigns a removal function without a check that the task exists.
- **When it happens:** There is no expanding projectile texture task, and the game cannot make one.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure on first load during play.
- **How we know:** Source check, 1 December 2026. The Stage 17 retail loader stores the callback through the saved result. The task allocator can return no task. Retail references [Stage17: 4EF4C]. Retail references [MAIN: 80071E0C, 4EF50, 4EF5C, 4EF60, 0x18, 80071E40, 42D54, 40830]. Retail references [Stage16: 4ACE8, 0x18, 4ACFC].
- **Type:** Missing check.

### Path enemy setup can use missing tasks or work

- **Location:** `PathEnemyInitialize`, [src/OBJECT/shared/path_enemy/path_enemy.c#L224](../src/OBJECT/shared/path_enemy/path_enemy.c#L224).
- **What happens:** The two texture variants assign a removal function without checking that their task exists. The setup routine sends its work address to the path setup routine without a null check.
- **When it happens:** The first texture task allocation for either variant fails, or the work allocation fails.
- **Result in the game:** The texture or path setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show either allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail code stores the texture callbacks through the unchecked task results. The path initializer writes to the unchecked work pointer. Retail references [Stage17: 51220, 51290]. Retail references [MAIN: 80071E0C, 51234, 512A4, 0x18, 80071E40, 50F44, 50F48, 50F58, 50DB4, 50E08, 0x38].
- **Type:** Missing check.

### The Egg Golem bullet texture loader uses a missing task

- **Location:** `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346); `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346); `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346); `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346); `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346); `LoadEnemyBulletTextures`, [src/boss/boss_golemeggman/enemy_bullet.c#L346](../src/boss/boss_golemeggman/enemy_bullet.c#L346).
- **What happens:** The loader creates and saves a task for the bullet models. It assigns the removal function without a check that the task exists.
- **When it happens:** There is no Egg Golem bullet model task, and the game cannot make one.
- **Result in the game:** The bullet model setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The Egg Golem retail loader uses the saved task pointer at the callback store without a null check. Retail references [MAIN: 80071E0C, 3FC3C, 3FC48, 3FC4C, 0x18, 438C8, 482B4, 438DC, 482C8]. Retail references [Stage11: 4A9C4, 4A9D8]. Retail references [Stage17: 4E368, 4E37C]. Retail references [Stage59: 51D44, 51D48, 51D54, 51D58].
- **Type:** Missing check.

### The cart number icons check the wrong cache status

- **Location:** `GetCartNumberIconMapping`, [src/STAGE/kart/course_archive.c#L379](../src/STAGE/kart/course_archive.c#L379).
- **What happens:** The number-icon function tests the HUD texture status and clears its own status. The HUD function can clear the status that the number-icon function tests.
- **When it happens:** The HUD texture function runs and clears its status before the number-icon function fills its cache.
- **Result in the game:** The number-icon cache can stay empty or keep earlier data.
- **Can a player see it:** Not known. The stage registers the two functions, but the checks do not show this order during play.
- **How we know:** Source check, 1 December 2026. The retail data references show that the two functions check the same status. The number-icon function clears a different status.
- **Type:** Other.

### An expanding projectile can calculate pitch from zero speed

- **Location:** `ExpandingProjectileInitialize`, [src/STAGE/stg13_city_escape/enemy_laser.c#L172](../src/STAGE/stg13_city_escape/enemy_laser.c#L172).
- **What happens:** The setup routine calculates the input speed and divides by it to find the initial pitch. It does not check whether the speed is zero. The result goes into the angle calculation.
- **When it happens:** Projectile creation succeeds with a zero velocity vector.
- **Result in the game:** The initial projectile angle can contain an invalid value.
- **Can a player see it:** Not known. The results of the checks do not show a spawn with zero velocity during play.
- **How we know:** Source check, 1 December 2026. The retail spawn passes the vector unchanged. The initializer divides by its length before it calls the inverse sine function. Retail references [Stage17: 4EDE8, 4EDF4, 4EDF8, 4EE0C].
- **Type:** Missing check.

### A patrol robot can check a missing second robot

- **Location:** `IsOtherPatrolRobotAhead`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L292](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L292).
- **What happens:** The comparison loads the other robot state. It reads the path index without a check that the other robot exists.
- **When it happens:** One patrol robot fails to create its parent or child task, and the other robot compares their path positions.
- **Result in the game:** The remaining robot can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this combination of task results during play.
- **How we know:** Source check, 1 December 2026. The retail constructor can exit before it fills the robot slot. The comparison reads the path index immediately after it gets the other slot.
- **Type:** Missing check.

### The Egg Quarters radar setup uses a missing task

- **Location:** `CreateFogRader`, [src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L790](../src/STAGE/stg26_egg_quarters/create_patrol_robot.c#L790).
- **What happens:** The setup routine creates a radar manager task. It assigns a delayed display function without checking the task result.
- **When it happens:** The radar manager task allocation fails.
- **Result in the game:** Radar setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail callback store uses the allocation result without a comparison. The retail allocator can return no task. Retail references [MAIN: 80071E0C, 0x1C].
- **Type:** Missing check.

### An expanding projectile can write velocity to missing work

- **Location:** `ExpandingProjectileInitialize`, [src/STAGE/stg13_city_escape/enemy_laser.c#L172](../src/STAGE/stg13_city_escape/enemy_laser.c#L172).
- **What happens:** The common allocator frees the projectile task when it cannot allocate enemy work. The setup routine still copies three velocity components through the returned address.
- **When it happens:** The enemy work allocation fails after the projectile task exists.
- **Result in the game:** The setup routine can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The common retail allocator frees the task and returns null on failure. The projectile code writes all three values without a check. Retail references [Stage17: 4ED88, 4ED8C, 4ED98, 4ED9C, 4EDA4]. Retail references [MAIN: 80018D48, 80018D5C].
- **Type:** Missing check.

### A horizontal platform can calculate its pulse period from zero travel

- **Location:** `HorizontalPlatformPulsePeriod`, [src/STAGE/stg37_cannons_core_rouge/block.c#L351](../src/STAGE/stg37_cannons_core_rouge/block.c#L351).
- **What happens:** The code divides by the absolute Z travel distance. It converts the result to a whole number before it applies the period fallback.
- **When it happens:** The horizontal platform has zero travel in Z.
- **Result in the game:** The period check can receive an invalid conversion result.
- **Can a player see it:** Not known. All six supplied horizontal platforms have nonzero travel.
- **How we know:** Source check, 1 December 2026. The retail instructions divide and convert before they check the period. The Stage 34 placement files show the nonzero travel distances.
- **Type:** Missing check.

### A vertical platform can calculate its pulse period from zero travel

- **Location:** `VerticalPlatformPulsePeriod`, [src/STAGE/stg34_cannons_core_sonic/block2.c#L835](../src/STAGE/stg34_cannons_core_sonic/block2.c#L835).
- **What happens:** The code divides by the absolute Z travel distance. It converts the result to a whole number before it applies the period fallback.
- **When it happens:** The vertical platform has zero travel in Z.
- **Result in the game:** The period check can receive an invalid conversion result.
- **Can a player see it:** Not known. The Stage 34 retail placement files do not contain this platform type.
- **How we know:** Source check, 1 December 2026. The retail instructions divide and convert before they check the period. The three placement files contain no BLOCK2 records.
- **Type:** Missing check.

### Tobitiri can use a task after the allocator frees it

- **Location:** `ESaruInit`, [src/STAGE/stg00_basic_test/tobitiri_enemy.c#L197](../src/STAGE/stg00_basic_test/tobitiri_enemy.c#L197).
- **What happens:** The common allocator frees the task if it cannot allocate enemy work. The setup routine continues with the task and the missing work address. If collision setup returns, the setup routine writes the hover flag through that address.
- **When it happens:** The common allocator cannot allocate Tobitiri enemy work.
- **Result in the game:** The setup routine can use an invalid task or access invalid work memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail allocator frees the task and returns null on failure. The constructor reaches the hover flag write without a null check. Retail references [Stage00: 4D6B4, 0x46, 4D72C, 4D738]. Retail references [MAIN: 80018CA0, 80018CA4, 80018CB0].
- **Type:** Missing check.

### The time switch manager uses a missing task

- **Location:** `CreateTimeSwitchManager`, [src/STAGE/shared/gate/switches/time_switch.c#L390](../src/STAGE/shared/gate/switches/time_switch.c#L390); `CreateTimeSwitchManager`, [src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L782](../src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L782).
- **What happens:** The setup routine creates and saves a manager task. It assigns the removal function without a check that the task exists.
- **When it happens:** The time switch manager task allocation fails.
- **Result in the game:** The manager setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail constructor reloads the saved pointer and uses it directly for the callback store. Retail references [Stage35: 10450, 10454, 10460, 10464, 0x18].
- **Type:** Missing check.

### Uni setup can use missing enemy work

- **Location:** `EnemyUniInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L181](../src/STAGE/stg00_basic_test/enemy_uni.c#L181).
- **What happens:** The setup routine requests enemy work from the common allocator. It reads and writes the enemy flags without checking that the work exists.
- **When it happens:** The enemy work allocation fails during the first Uni initialization.
- **Result in the game:** The Uni setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The common allocator can return null. The retail initializer reads and writes the flag field through that result without a check. Retail references [Stage00: 4BA64]. Retail references [MAIN: 4BA68, 4BAE0, 4BAE8, 0x4C].
- **Type:** Missing check.

### A City Escape pickup can use missing collision work

- **Location:** `EmeraldEnemyPickupInit`, [src/STAGE/stg13_city_escape/emerald.c#L12](../src/STAGE/stg13_city_escape/emerald.c#L12); `EmeraldEnemyPickupInit`, [src/STAGE/stg13_city_escape/emerald.c#L12](../src/STAGE/stg13_city_escape/emerald.c#L12).
- **What happens:** The pickup calls the collision setup routine and ignores its result. It sets the shape radius and collision range through the collision work address.
- **When it happens:** Collision initialization fails to allocate work for a new pickup.
- **Result in the game:** The pickup setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failed collision allocation here during play.
- **How we know:** Source check, 1 December 2026. The retail pickup stores collision fields after CCL_Init without checking the result. The common collision initializer can fail without adding collision work. Retail references [Stage13: 2CFD4, 2CFE4, 2CFF8]. Retail references [MAIN: 8000F8F4, 8000F904, 8000F910, 8000F978]. Retail references [Stage00: 106F8, 10708, 1070C, 10710, 1071C].
- **Type:** Missing check.

### The attachment cache uses a missing task

- **Location:** `AttachmentGCLoadCache`, [src/OBJECT/shared/attachment_projectile/attachment_projectile.c#L255](../src/OBJECT/shared/attachment_projectile/attachment_projectile.c#L255).
- **What happens:** The cache creates and saves a task for the first load. It assigns a removal function without checking that the task exists.
- **When it happens:** The attachment texture or model loads for the first time and task allocation fails.
- **Result in the game:** The cache setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure on first load during play.
- **How we know:** Source check, 1 December 2026. The four retail stage copies reload their saved task pointer and store the callback without a check. Retail references [Stage06: 42400, 42414]. Retail references [Stage11: 494FC, 49510]. Retail references [Stage17: 4CEA0, 4CEB4]. Retail references [Stage23: 46DEC, 46E00]. Retail references [MAIN: 80071E0C, 0x18].
- **Type:** Missing check.

### The shrinking sprite loader uses a missing task

- **Location:** `LoadShrinkingSpriteTextures`, [src/OBJECT/shared/effects/sprites/shrinking_sprite.c#L120](../src/OBJECT/shared/effects/sprites/shrinking_sprite.c#L120).
- **What happens:** The sprite texture loader creates and saves a task on first use. It assigns the release function without checking that the task exists.
- **When it happens:** The shrinking sprite texture or model loads for the first time and task allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure on first load during play.
- **How we know:** Source check, 1 December 2026. The four retail stage copies reload their saved task pointer for the callback write without a check. Retail references [Stage06: 42D44, 42D58]. Retail references [Stage11: 49E40, 49E54]. Retail references [Stage17: 4D7E4, 4D7F8]. Retail references [Stage23: 47730, 47744, 0x18].
- **Type:** Missing check.

### The Shouko texture loader uses a missing task

- **Location:** `EnemyShoukoInit`, [src/STAGE/stg23_hidden_base/enemy_shouko.c#L39](../src/STAGE/stg23_hidden_base/enemy_shouko.c#L39).
- **What happens:** The Stage 23 loader creates and saves a texture task. It assigns a removal function without checking that the task exists.
- **When it happens:** The Shouko texture or model first loads and task allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure on first load during play.
- **How we know:** Source check, 1 December 2026. The retail loader reloads the saved task pointer and writes the callback without a branch. Retail references [MAIN: 80071E0C, 502F8, 5030C, 0x18].
- **Type:** Missing check.

### The Kyoko texture loader uses a missing task

- **Location:** `HoverShooterInitialize`, [src/STAGE/stg23_hidden_base/kyoko_enemy.c#L1116](../src/STAGE/stg23_hidden_base/kyoko_enemy.c#L1116).
- **What happens:** The Stage 23 loader creates and saves a texture task. It assigns a removal function without checking that the task exists.
- **When it happens:** The Kyoko texture or model first loads and task allocation fails.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure on first load during play.
- **How we know:** Source check, 1 December 2026. The retail loader reloads the saved task pointer and writes the callback without a branch. Retail references [MAIN: 80071E0C, 57590, 575A4, 0x18].
- **Type:** Missing check.

### Uni child setup can clear a flag in missing collision work

- **Location:** `EnemyUniTiltedChildInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L602](../src/STAGE/stg00_basic_test/enemy_uni.c#L602); `EnemyUniExpandingChildInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L796](../src/STAGE/stg00_basic_test/enemy_uni.c#L796).
- **What happens:** The child code ignores a failure from the collision setup routine. The range helper accepts missing collision work, but the code then clears a flag through the missing address.
- **When it happens:** Collision initialization fails to allocate work for a Uni child.
- **Result in the game:** The flag update can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failed collision allocation here during play.
- **How we know:** Source check, 1 December 2026. The retail child initializer reads and writes the flags after the collision call. The common collision initializer can fail without adding collision work. Retail references [Stage00: 4CD14, 4CD34, 4CD3C, 4D440, 4D460, 4D468]. Retail references [MAIN: 8000F8B8].
- **Type:** Missing check.

### Uni child setup can use missing enemy work

- **Location:** `EnemyUniTiltedChildInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L602](../src/STAGE/stg00_basic_test/enemy_uni.c#L602); `EnemyUniExpandingChildInit`, [src/STAGE/stg00_basic_test/enemy_uni.c#L796](../src/STAGE/stg00_basic_test/enemy_uni.c#L796).
- **What happens:** The common allocator frees the task when it cannot allocate enemy work. The child setup uses the returned address to write a motion value without a check.
- **When it happens:** The enemy work allocation fails for a Uni child.
- **Result in the game:** The child setup routine can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail allocator frees the task and returns null. The retail child code writes the motion value without a test of the returned pointer. Retail references [Stage00: 4CD58, 0xEC, 4CD6C, 4D484, 4D490].
- **Type:** Missing check.

### Five Kumi texture variants can use missing tasks

- **Location:** `FlyingEnemyInitialize`, [src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84](../src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84).
- **What happens:** Each texture variant creates and saves a task for the first load. Each variant uses the returned address to assign a removal function without a check.
- **When it happens:** The first texture task allocation fails for one of the five Kumi variants.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure for any variant during play.
- **How we know:** Source check, 1 December 2026. The five Stage 00 retail paths save and reload their allocation results. Each path then stores its callback without a null check. Retail references [Stage00: 380DC, 380F0, 381C4, 381D8, 38228, 3823C, 38294, 382A8, 382F0, 38304]. Retail references [MAIN: 80071E0C, 0x18].
- **Type:** Missing check.

### Kumi can set a flag in missing collision work

- **Location:** `FlyingEnemyInitialize`, [src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84](../src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84).
- **What happens:** The setup routine ignores a failure from the collision setup routine. It sets an attribute in the second collision record without checking that the record exists.
- **When it happens:** The Kumi starts in mode 2 or 3 and its collision initialization fails.
- **Result in the game:** The collision flag change can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this combination of mode and failed allocation during play.
- **How we know:** Source check, 1 December 2026. The retail flag access follows CCL_Init without a check of the return value. CCL_Init can fail without adding collision work. Retail references [Stage00: 37AB0, 37AB4, 37AB8, 37ABC, 37AC4].
- **Type:** Missing check.

### Kumi can write to missing enemy work

- **Location:** `FlyingEnemyInitialize`, [src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84](../src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84).
- **What happens:** The setup routine requests common enemy work. It writes work fields without checking that the common allocation succeeded.
- **When it happens:** The common enemy work allocation fails and setup continues to the mode 2 or 3 work write.
- **Result in the game:** The Kumi setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this failure path during play.
- **How we know:** Source check, 1 December 2026. The common allocator can return null. The retail initializer keeps that pointer and uses it for the work store without a check. Retail references [Stage00: 37A44, 37B70].
- **Type:** Missing check.

### A Kumi timer can divide by zero

- **Location:** `FlyingEnemyInitialize`, [src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84](../src/OBJECT/shared/kumi_texture_tasks/kumi_enemy.c#L84).
- **What happens:** The setup routine adds 302 to the signed activation delay. It uses that sum as a divisor for the timer calculation without a zero check.
- **When it happens:** The Kumi starts in mode 2 or 3 with an activation delay of minus 302.
- **Result in the game:** The timer calculation can give an invalid result.
- **Can a player see it:** Not known. The results of the checks do not show a supplied placement with this delay.
- **How we know:** Source check, 1 December 2026. The retail code converts the layout Y scale to the delay. It adds 302 and starts the remainder calculation without testing the sum. Retail references [Stage00: 37B70, 37B80, 37B84, 37B88, 37B8C, 37B90].
- **Type:** Missing check.

### The Stage 34 Enemy 1000 texture cache uses a missing task

- **Location:** `Enemy1000Init`, [src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255](../src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255).
- **What happens:** The first texture load creates and saves a cache task. It assigns a removal function through the allocation result without a check.
- **When it happens:** The first Enemy 1000 texture load fails to allocate a task in Stage 34.
- **Result in the game:** The texture setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The Stage 34 retail setup saves and reloads the result before the callback store without testing it. Retail references [Stage34: 5D1DC]. Retail references [MAIN: 80071E0C, 5D1F0, 0x18].
- **Type:** Missing check.

### The Stage 34 Enemy 1000 can write to missing enemy work

- **Location:** `Enemy1000Init`, [src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255](../src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255).
- **What happens:** The setup routine checks its auxiliary work and collision setup. It writes the shot count and duration without checking the separate enemy work result.
- **When it happens:** The common enemy allocation fails and the setup reaches the shot fields.
- **Result in the game:** The shot setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failure of the common allocation here during play.
- **How we know:** Source check, 1 December 2026. The Stage 34 retail code saves the common allocation result and uses it for two shot fields. The intervening check uses a different pointer. Retail references [Stage34: 5CFB8, 5CFBC, 5D014, 5D034, 5D040, 0x47, 0x48].
- **Type:** Missing check.

### Smoke creation can use a negative player index

- **Location:** `CreateBrokenDownSmoke`, [src/STAGE/stg35_cannons_core_eggman/flutter_particle.c#L309](../src/STAGE/stg35_cannons_core_eggman/flutter_particle.c#L309).
- **What happens:** The function checks only the upper limit on the signed player number. A negative number selects memory before the two-player task table. If creation succeeds, the function also saves that player number as an unsigned byte.
- **When it happens:** A caller supplies a negative player number for the smoke effect.
- **Result in the game:** The smoke effect can read or change memory before the task table.
- **Can a player see it:** Not known. The results of the checks do not show a retail call with a negative player number.
- **How we know:** Source check, 1 December 2026. The retail signed comparison rejects 2 and greater. The retail code uses the unchecked number for the table access and saves its low byte. Retail references [Stage35: 1E7D4, 1E7D8, 1E7DC, 1E7EC, 1E84C, 1E850].
- **Type:** Missing check.

### Smoke removal can use an index past the player table

- **Location:** `BrokenDownSmokeDestroy`, [src/STAGE/stg35_cannons_core_eggman/flutter_particle.c#L333](../src/STAGE/stg35_cannons_core_eggman/flutter_particle.c#L333).
- **What happens:** The removal routine uses the unsigned player byte as a table index without a range check. An input of minus 1 during creation can become index 255 during removal.
- **When it happens:** A smoke task has an out-of-range player byte and the game removes that task.
- **Result in the game:** The removal routine can read memory outside the table. It can clear that location if it contains the task address.
- **Can a player see it:** Not known. The results of the checks do not show a retail task with a player byte outside the range.
- **How we know:** Source check, 1 December 2026. The retail destructor reads an unsigned byte and uses it directly in the table lookup. It checks for pointer equality before it clears the location. Retail references [Stage35: 1E878, 1E87C, 1E88C, 1E89C].
- **Type:** Missing check.

### A particle wave can calculate with a zero period

- **Location:** `ParticleTriangleWave`, [src/STAGE/stg00_basic_test/fading_phase_particle.c#L48](../src/STAGE/stg00_basic_test/fading_phase_particle.c#L48).
- **What happens:** The helper doubles the half-period to calculate a divisor. It uses that divisor without a check for zero.
- **When it happens:** The half-period is zero, or doubling it brings the stored period back to zero.
- **Result in the game:** The particle wave calculation can give an invalid phase.
- **Can a player see it:** Not known. The identified Stage 00 call supplies a valid half-period.
- **How we know:** Source check, 1 December 2026. The retail helper doubles the value and divides without a zero check. The Stage 00 callback supplies 16.
- **Type:** Missing check.

### Stage resource lists can copy records to missing memory

- **Location:** `StageGCResourceReplace`, [src/STAGE/shared/render/materials/stage_render_resources.c#L58](../src/STAGE/shared/render/materials/stage_render_resources.c#L58).
- **What happens:** The list code allocates a record when it adds or replaces an entry. It checks an existing entry but copies through the new address without checking the allocation result.
- **When it happens:** A stage resource add or replacement reaches its copy and the new allocation returns no memory.
- **Result in the game:** The copy can access invalid memory. The default allocator can fail internally before the list code gets a result.
- **Can a player see it:** Not known. The results of the checks do not show a null result in either list path during play.
- **How we know:** Source check, 1 December 2026. The retail add and replace paths in the two stages write through their allocation results without a new-pointer test. Retail references [Stage12: 1CDA0, 1CDF8, 1CEC4, 1CED4]. Retail references [Stage52: 2804C, 280A4, 28170, 28180].
- **Type:** Missing check.

### A light controller can free a null motion-work address

- **Location:** `CreateTaskLightController`, [src/OBJECT/shared/effects/lighting/task_light.c#L70](../src/OBJECT/shared/effects/lighting/task_light.c#L70).
- **What happens:** The motion-work failure path sends the null address to the memory release function. The default heap code uses that address to find and read a block header.
- **When it happens:** The motion-work allocator returns no memory to the light controller setup.
- **Result in the game:** The release call can access invalid memory before setup removes the light task. The default allocator can also fail before it returns.
- **Can a player see it:** Not known. The results of the checks do not show this failure path during play.
- **How we know:** Source check, 1 December 2026. The two retail stage copies call syFree in the allocation failure path. The default free function passes the pointer to OSFreeToHeap. Retail references [Stage25: 12A70, 12AB8]. Retail references [MAIN: 80119828, 801198C4, 800E4650].
- **Type:** Missing check.

### The damage ring uses missing collision data

- **Location:** `Tobitiri`, [src/OBJECT/o_ring.c#L649](../src/OBJECT/o_ring.c#L649).
- **What happens:** The ring skips a radius update when collision setup gives it no work record. The ring then reads and clears a flag in that record.
- **When it happens:** Shared collision allocation fails during a damage ring update.
- **Result in the game:** The ring tries to use a missing collision record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code has a check at the radius update and no check at the flag update. Retail references [Boss_Last2D: 19D44, 4789C, 19D50, 19ED8, 19EDC, 19EE4].
- **Type:** Missing check.

### The HUD icon adder uses a missing task

- **Location:** `HUDItemIconAdd`, [src/OBJECT/shared/common/rewards/item_icons.c#L111](../src/OBJECT/shared/common/rewards/item_icons.c#L111).
- **What happens:** The icon adder asks for a HUD task when the player has none. It stores the result and reads the task work without a check.
- **When it happens:** An active player receives an eligible icon and HUD task creation fails.
- **Result in the game:** The game tries to access a missing HUD task before it adds the icon. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a HUD allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled adder reads task work after it saves the creator result. Retail references [Stage00: 0x34].
- **Type:** Missing check.

### The HUD can add too many icons

- **Location:** `HUDItemIconAdd`, [src/OBJECT/shared/common/rewards/item_icons.c#L111](../src/OBJECT/shared/common/rewards/item_icons.c#L111).
- **What happens:** The game has space for 20 icons. If it adds another icon while all 20 slots are in use, it writes beyond the list.
- **When it happens:** The game has 20 icons in use and adds one more.
- **Result in the game:** The new icon writes past the end of the reserved space. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a game with all 20 slots in use when another icon starts.
- **How we know:** Source check, 1 December 2026. The compiled allocation size holds 20 entries. The compiled adder uses the count directly as the index. Retail references [Stage00: 0xFC, +20, +12].
- **Type:** Out-of-range value.

### The memory card text manager uses a missing task

- **Location:** `CreateCardTextManager`, [src/OBJECT/shared/common/materials/card_warning_display.c#L38](../src/OBJECT/shared/common/materials/card_warning_display.c#L38).
- **What happens:** The text manager creator allocates a task. It sets the cleanup function on that task without a check.
- **When it happens:** The menu or an event starts the text manager and task allocation fails.
- **Result in the game:** The creator writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a text manager allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled menu and event copies each store the cleanup function without a check. Retail references [Advertise: 40168, 4017C, 117C0, 117D4].
- **Type:** Missing check.

### The swing launcher uses missing collision data

- **Location:** `ObjectIronBar`, [src/STAGE/stg13_city_escape/swing_launcher.c#L80](../src/STAGE/stg13_city_escape/swing_launcher.c#L80).
- **What happens:** The launcher checks its motion data when it starts. It changes the collision size without checking the collision record or its shape data.
- **When it happens:** A swing launcher comes into range and collision allocation fails.
- **Result in the game:** The launcher tries to change a collision shape that it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a launcher collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code reads the collision record and its shape data after collision setup. Retail references [Stage52: 0x2C, 0x0C, 0x18].
- **Type:** Missing check.

### The delayed cart gate voice uses a missing task

- **Location:** `PlayCartGateVoice`, [src/STAGE/kart/course_object_callbacks.c#L78](../src/STAGE/kart/course_object_callbacks.c#L78).
- **What happens:** The gate voice creator allocates a task. It sets task functions and writes the voice index and timer without checking the task.
- **When it happens:** The second cart gate requests its delayed voice and task allocation fails.
- **Result in the game:** The setup writes through a missing task before the voice can play. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a gate voice task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code reaches the task writes directly after allocation.
- **Type:** Missing check.

### The bomb texture loader uses a missing task

- **Location:** `LoadEnemyBombTextures`, [src/OBJECT/shared/common/actors/enemy_bomb.c#L563](../src/OBJECT/shared/common/actors/enemy_bomb.c#L563).
- **What happens:** The loader creates a task to own the bomb textures. It sets the cleanup function without checking the task.
- **When it happens:** The first bomb texture load requests a task and allocation fails.
- **Result in the game:** The loader writes through a missing resource task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a bomb texture task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code saves the allocated task and immediately stores its cleanup function. Retail references [Stage13: 4F904, 4F908, 4F914, 4F918, 0x18].
- **Type:** Missing check.

### The bomb setup uses missing enemy data

- **Location:** `InitEnemyBomb`, [src/OBJECT/shared/common/actors/enemy_bomb.c#L430](../src/OBJECT/shared/common/actors/enemy_bomb.c#L430).
- **What happens:** The bomb setup selects a collision preset. It writes shadow dimensions without checking the enemy work record.
- **When it happens:** Enemy work allocation fails for a bomb mode other than 4.
- **Result in the game:** The setup tries to write shadow dimensions after the allocator frees the task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an enemy work allocation failure for this bomb during play.
- **How we know:** Source check, 1 December 2026. The compiled caller writes shadow data through the allocator result. The allocator returns no record on failure. Retail references [Stage13: 4F2FC]. Retail references [MAIN: 4F300, 0xEC, 0xF0, 4F320, 4F330].
- **Type:** Missing check.

### The cart course display uses a missing task

- **Location:** `CreateCartCourseDisplay`, [src/STAGE/kart/course_tasks.c#L150](../src/STAGE/kart/course_tasks.c#L150).
- **What happens:** The display creator allocates a task. It sets the task functions without a check.
- **When it happens:** The game creates the cart course display and task allocation fails.
- **Result in the game:** The display creator writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a cart course display allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled creator stores task functions directly after the allocation call.
- **Type:** Missing check.

### The cart goal effect uses a missing task

- **Location:** `CreateCartGoalEffect`, [src/STAGE/kart/barrier_task.c#L163](../src/STAGE/kart/barrier_task.c#L163).
- **What happens:** The goal effect creator allocates a task. It sets the task functions without a check.
- **When it happens:** The goal effect flag is clear and the request for a new task fails.
- **Result in the game:** The goal effect creator writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a goal task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled goal effect creator immediately writes to the allocation result.
- **Type:** Missing check.

### Cart course placement uses a missing task

- **Location:** `CreateCartCoursePartTasks`, [src/STAGE/kart/course_tasks.c#L34](../src/STAGE/kart/course_tasks.c#L34).
- **What happens:** The course part loader allocates a task for a selected placement. It sets the task functions and work without checking the result.
- **When it happens:** A course placement passes the kind check and task allocation fails.
- **Result in the game:** The course loader writes through a missing part task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a course part task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled loader writes task functions and work immediately after allocation.
- **Type:** Missing check.

### The Chao key box uses missing collision data

- **Location:** `ObjectChaoContainer / ContainerChao_exec`, [src/OBJECT/shared/mechanisms/props/o_chao_container.c#L300](../src/OBJECT/shared/mechanisms/props/o_chao_container.c#L300), [src/OBJECT/shared/mechanisms/props/o_chao_container.c#L329](../src/OBJECT/shared/mechanisms/props/o_chao_container.c#L329).
- **What happens:** The key box installs its update function even if collision setup fails. The first update state reads flags from a collision record without a check.
- **When it happens:** The box remains in range after collision work allocation fails.
- **Result in the game:** The box update tries to read a missing collision record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a key box collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup ignores the collision result. The compiled update reads the collision flags directly. Retail references [Stage46: 1A224, 1A488, +44, 1A48C].
- **Type:** Missing check.

### The cutscene background uses a missing task

- **Location:** `CreateBgAnime`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L482](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L482).
- **What happens:** The background setup checks the task before it sets either display function. It still writes a zero to task work when creation fails.
- **When it happens:** Task creation fails during the cutscene background setup.
- **Result in the game:** The setup tries to clear work in a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a cutscene background task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled paths join at the reset that writes through the task result.
- **Type:** Missing check.

### The opening cover cutscene uses missing tasks

- **Location:** `CreateBgCoverOpen`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618).
- **What happens:** The cutscene sets the parent task cleanup function before it checks the task. It also sets cleanup functions or work in two support tasks without a check.
- **When it happens:** Any of the three task allocations fails during cutscene setup.
- **Result in the game:** The setup writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a cutscene task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup checks the parent after its first write. It uses each support allocation without a check.
- **Type:** Missing check.

### The opening cover cutscene uses missing land objects

- **Location:** `CreateBgCoverOpen / BgCoverOpenExec`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618), [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L654](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L654); `CreateBgCoverOpen`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L618).
- **What happens:** The cutscene setup copies two support models into new land objects. The camera update then copies a replacement model into another land object. The code checks none of these allocations.
- **When it happens:** All 256 land-object slots are in use when the cutscene requests one.
- **Result in the game:** The cutscene tries to copy a model into a missing land-object record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that the land-object pool fills during this cutscene.
- **How we know:** Source check, 1 December 2026. The compiled model copies use the allocator results directly. The allocator returns no record when all slots are in use. Retail references [MAIN: 8002314C].
- **Type:** Missing check.

### The laser barrier children use missing collision data

- **Location:** `BarrierInitialize / BarrierUpdate`, [src/STAGE/stg37_cannons_core_rouge/laser.c#L15](../src/STAGE/stg37_cannons_core_rouge/laser.c#L15), [src/STAGE/stg37_cannons_core_rouge/laser.c#L74](../src/STAGE/stg37_cannons_core_rouge/laser.c#L74); `BarrierInitialize`, [src/STAGE/stg37_cannons_core_rouge/laser.c#L15](../src/STAGE/stg37_cannons_core_rouge/laser.c#L15); `BarrierUpdate`, [src/STAGE/stg37_cannons_core_rouge/laser.c#L74](../src/STAGE/stg37_cannons_core_rouge/laser.c#L74).
- **What happens:** The two laser child setups clear a collision flag without checking the collision work. The parent setup checks its own collision address.
- **When it happens:** A laser child task exists and its collision allocation fails.
- **Result in the game:** The child setup tries to read and change a flag in missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that child collision work allocation fails during play.
- **How we know:** Source check, 1 December 2026. The compiled child paths read the flags after collision setup. The compiled parent path checks its pointer first.
- **Type:** Missing check.

### The stage resource append uses a missing record

- **Location:** `StageGCResourceAppend`, [src/STAGE/shared/render/materials/stage_render_resources.c#L41](../src/STAGE/shared/render/materials/stage_render_resources.c#L41); `StageGCResourceAppend`, [src/OBJECT/shared/render/materials/stage_render_resources.c#L60](../src/OBJECT/shared/render/materials/stage_render_resources.c#L60).
- **What happens:** The append function allocates a record for a loaded resource. It copies the resource into the allocation result without a check.
- **When it happens:** The stage adds a loaded render resource and record allocation fails.
- **Result in the game:** The append function writes through a missing destination. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that this resource allocation fails during play.
- **How we know:** Source check, 1 December 2026. The compiled append paths write to the allocation result directly. Retail references [Stage12: 1CDA0, 1CDF8]. Retail references [Stage52: 2804C, 280A4].
- **Type:** Missing check.

### The stage resource replacement uses a missing record

- **Location:** `StageGCResourceReplace`, [src/STAGE/shared/render/materials/stage_render_resources.c#L58](../src/STAGE/shared/render/materials/stage_render_resources.c#L58); `StageGCResourceReplace`, [src/OBJECT/shared/render/materials/stage_render_resources.c#L77](../src/OBJECT/shared/render/materials/stage_render_resources.c#L77).
- **What happens:** The replacement function finds an existing resource and allocates a new record. It copies the replacement without checking the new record.
- **When it happens:** The old resource exists and allocation for its replacement fails.
- **Result in the game:** The replacement tries to write through a missing destination. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that this resource replacement allocation fails during play.
- **How we know:** Source check, 1 December 2026. The compiled replacement paths copy to the allocation result without a check. Retail references [Stage12: 1CEC4, 1CED4]. Retail references [Stage52: 28170, 28180].
- **Type:** Missing check.

### The cover camera uses a missing replacement land object

- **Location:** `BgCoverOpenExec`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L654](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L654).
- **What happens:** The camera update requests a land-object record. It copies a replacement model through the result without a check.
- **When it happens:** All 256 land-object slots are in use when the camera update requests one.
- **Result in the game:** The update writes the replacement model through a missing land-object record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that the land-object pool fills during this cutscene.
- **How we know:** Source check, 1 December 2026. The compiled camera update copies the model directly through the allocator result.
- **Type:** Missing check.

### An enemy laser uses missing collision data

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup calls the collision setup routine. It then reads the flags without checking the collision work record.
- **When it happens:** An enemy starts a projectile and collision setup supplies no work record.
- **Result in the game:** The laser setup tries to read flags from missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a laser collision setup failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer loads the flags immediately after collision setup. Retail references [Stage00: 2A06C, 2A074, 0x2C, 2A078].
- **Type:** Missing check.

### An enemy laser writes to missing enemy work

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup requests an enemy work record. It writes the three velocity components without checking the result.
- **When it happens:** Enemy work allocation fails during laser setup.
- **Result in the game:** The setup tries to write velocity after the allocator frees the task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a laser enemy work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled caller writes three components to the allocation result. The allocator returns no record after it frees the task. Retail references [Stage00: 2A094]. Retail references [MAIN: 2A098, 2A0A4, 2A0A8, 2A0B0].
- **Type:** Missing check.

### An enemy laser can divide by zero during setup

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup divides by the length of the velocity vector. It does not check for zero before it uses the result to calculate pitch.
- **When it happens:** The laser setup receives a velocity with all three components equal to zero.
- **Result in the game:** The game can get an invalid up or down angle for the laser.
- **Can a player see it:** Not known. The checks do not show that a laser receives zero velocity during play.
- **How we know:** Source check, 1 December 2026. The Stage00 retail comparison shows the division with no check for a speed of zero. The Stage38 source has the same calculation. Retail references [Stage00: 2A0F4, 2A100].
- **Type:** Missing check.

### The expanding projectile texture loader uses a missing task

- **Location:** `LoadExpandingProjectileTextures`, [src/boss/boss_golemeggman/enemy_laser.c#L298](../src/boss/boss_golemeggman/enemy_laser.c#L298).
- **What happens:** The texture loader creates a task on its first load. It sets the cleanup function without checking the task.
- **When it happens:** The texture task slot is empty and task allocation fails.
- **Result in the game:** The loader writes a cleanup function through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a projectile texture task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled loader saves the new task result and writes its cleanup function without a check. Retail references [Stage00: 2A258, 2A25C, 2A26C, 0x18].
- **Type:** Missing check.

### Expanding projectile aim can divide by zero

- **Location:** `UpdateExpandingProjectileAim`, [src/boss/boss_golemeggman/enemy_laser.c#L318](../src/boss/boss_golemeggman/enemy_laser.c#L318).
- **What happens:** The aim update checks that it receives a velocity vector. It divides by the vector length without checking for zero.
- **When it happens:** An active child projectile receives a velocity with all three components equal to zero.
- **Result in the game:** The aim calculation uses the result of a division by zero. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that an active projectile receives zero velocity during play.
- **How we know:** Source check, 1 December 2026. The compiled aim update divides immediately after it calculates the vector length. Retail references [Stage00: 2A454, 2A460].
- **Type:** Missing check.

### The cutscene billboards use missing work data

- **Location:** `CreateLowSceneBillboard / CreateHighSceneBillboard`, [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L338](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L338), [src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L371](../src/STAGE/stg37_cannons_core_rouge/background_scene_callbacks.c#L371).
- **What happens:** The two billboard creators check the new task. They store and initialize a separately allocated work record without a check.
- **When it happens:** A billboard task starts and its work allocation fails.
- **Result in the game:** The creator writes through a missing billboard work record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a billboard work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled creators store the allocated pointer in the task, then write through it.
- **Type:** Missing check.

### Controller history can update after its task stops

- **Location:** `delaykeyExec`, [src/STAGE/kart/barrier_task.c#L43](../src/STAGE/kart/barrier_task.c#L43).
- **What happens:** The input history function destroys its task when the stop flag is set. It then saves input from the two controllers and advances the history index.
- **When it happens:** The function runs with the stop flag set.
- **Result in the game:** No visible result is known. The identified creation path clears the flag before the function runs.
- **Can a player see it:** Not known. The code check finds no operation that sets the stop flag after creation.
- **How we know:** Source check, 1 December 2026. The compiled function copies controller data after destruction. The only known writer clears the stop flag. Retail references [CartD: FDF88].
- **Type:** Other.

### Two fog zones can draw at the same time

- **Location:** `InitializeFogZone`, [src/OBJECT/shared/common/lighting/lens_flare.c#L49](../src/OBJECT/shared/common/lighting/lens_flare.c#L49).
- **What happens:** The fog setup installs a draw function before it asks for one of six registration slots. An unregistered zone can still pass the nearest-zone check.
- **When it happens:** More than six zones qualify for registration and the extra zone is closer to the camera than the registered zones.
- **Result in the game:** The extra zone and the nearest registered zone can draw together. The screen result during play is unknown.
- **Can a player see it:** Not known. The checks do not show this fog zone count in a normal stage run.
- **How we know:** Source check, 1 December 2026. The compiled initializer ignores registration failure. The distance function compares only the six registered zones. Retail references [Stage13: 1D0BC, 1D100, 1D2B4, 1D240].
- **Type:** Missing check.

### Carryable object setup can use missing contact data

- **Location:** `CarryableObjectInit`, [src/STAGE/stg13_city_escape/contact_runtime.c#L1889](../src/STAGE/stg13_city_escape/contact_runtime.c#L1889).
- **What happens:** The setup checks contact work before it sets bounce and the first flag. The second flag update uses the contact work without a check.
- **When it happens:** Contact work allocation fails and the caller enables the second flag update.
- **Result in the game:** The setup tries to change a flag in a missing contact record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this contact work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled check skips only the first update. The stage object caller sets the flag for the second update. Retail references [Stage13: 14F44, 18488, 184CC, 0x10, 184D8, 184DC, 184E4, 0x60].
- **Type:** Missing check.

### A push update uses missing contact data

- **Location:** `UpdateMovableObjectPush`, [src/STAGE/stg13_city_escape/contact_runtime.c#L679](../src/STAGE/stg13_city_escape/contact_runtime.c#L679).
- **What happens:** The movement code checks for collision work. It then reads flags from the contact record without checking that record.
- **When it happens:** Contact allocation fails and an unheld object reaches the push update with collision work.
- **Result in the game:** The update tries to read a flag in missing contact work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show contact allocation failure on this path during play.
- **How we know:** Source check, 1 December 2026. The compiled movement path tests the held flag and collision pointer before it reads the contact flags. Retail references [Stage13: 14F34, 14F44, 15120, 15150, 15154, 0x60].
- **Type:** Missing check.

### Light volume setup uses missing collision data

- **Location:** `GlobalLightVolumeInit`, [src/STAGE/stg41_wild_canyon_2p/global_light_volume_owned_shapes.c#L30](../src/STAGE/stg41_wild_canyon_2p/global_light_volume_owned_shapes.c#L30).
- **What happens:** The setup routine checks that it has a manager. It sets collision shape dimensions without checking the collision record or its shape data.
- **When it happens:** The light volume is in range and collision work allocation fails.
- **Result in the game:** The setup routine tries to set the dimensions of a collision shape it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a light volume collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer reads the shape record directly after collision setup.
- **Type:** Missing check.

### Cart results mark a missing task as active

- **Location:** `CreateCartResultTask`, [src/STAGE/kart/race_result.c#L438](../src/STAGE/kart/race_result.c#L448).
- **What happens:** The function requests a cart results task. It sets the active flag without checking whether the task exists.
- **When it happens:** Task allocation fails during creation of the cart results.
- **Result in the game:** The active flag indicates a task exists when creation failed. The effect on the results screen is unknown.
- **Can a player see it:** Not known. The checks do not show a cart results task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled function stores a value of one in the active flag immediately after allocation. Retail references [CartD: 3CE20].
- **Type:** Missing check.

### Cart limousine setup uses a missing task

- **Location:** `CreateCartLimousine`, [src/STAGE/kart/course_gate_runtime.c#L36](../src/STAGE/kart/course_gate_runtime.c#L37).
- **What happens:** The limousine creator allocates a task. It sets the display and cleanup functions on the result without a check.
- **When it happens:** Task allocation fails during creation of the cart limousine.
- **Result in the game:** The limousine setup writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a limousine task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The code sets the display and cleanup functions after it gets the task.
- **Type:** Missing check.

### A light volume uses missing collision shape data

- **Location:** `GlobalLightVolumeInit`, [src/STAGE/stg47_pyramid_race/global_light_volume.c#L211](../src/STAGE/stg47_pyramid_race/global_light_volume.c#L211).
- **What happens:** The light volume setup checks for a manager. It sets a shape dimension without checking whether collision setup supplied a record.
- **When it happens:** The light volume passes its range check and collision allocation fails.
- **Result in the game:** The setup tries to write through missing collision shape data. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a light volume collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled Stage26 initializer reads the collision and shape pointers directly after collision setup.
- **Type:** Missing check.

### A surface controller leaves its saved task address in place

- **Location:** `SurfaceControllerCreate / SurfaceControllerDestroy`, [src/STAGE/stg49_pool_quest/mobile_land_surface.c#L127](../src/STAGE/stg49_pool_quest/mobile_land_surface.c#L127), [src/STAGE/stg49_pool_quest/mobile_land_surface.c#L145](../src/STAGE/stg49_pool_quest/mobile_land_surface.c#L145).
- **What happens:** The factory saves the controller task before it installs the cleanup function. If the game destroys the task before that assignment, it does not clear the saved address.
- **When it happens:** The game destroys the controller before a player exists and its fourth update has run.
- **Result in the game:** The stage still holds an address to freed task storage. The effect is unknown if the game then uses the address during play.
- **Can a player see it:** Not known. The checks do not show early destruction followed by reuse during play.
- **How we know:** Source check, 1 December 2026. The compiled setup can skip the cleanup assignment. Only the deferred cleanup clears the stored task pointer.
- **Type:** Other.

### Time switch setup uses missing motion data

- **Location:** `InitTimeSwitchMotion`, [src/STAGE/shared/gate/switches/time_switch.c#L19](../src/STAGE/shared/gate/switches/time_switch.c#L19).
- **What happens:** The switch setup routine allocates a motion record. It saves and writes through the allocation result without checking it.
- **When it happens:** Motion work allocation fails during time switch setup.
- **Result in the game:** The setup routine tries to write through missing motion work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a time switch motion allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer loads the saved allocation result before its first write.
- **Type:** Missing check.

### Bubble emitter setup uses missing work data

- **Location:** `BubbleGCEmitterInitialize`, [src/STAGE/stg49_pool_quest/bubble_effects.c#L69](../src/STAGE/stg49_pool_quest/bubble_effects.c#L69).
- **What happens:** The emitter allocates its work and saves the result. The pool setup routine uses that result without a check.
- **When it happens:** Emitter work allocation fails and the pool size is above the initialization threshold.
- **Result in the game:** The pool setup routine tries to write through a missing emitter record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this emitter allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled emitter passes the saved result to the pool setup. The compiled pool setup writes through it. Retail references [Stage49: 195F4, 195F8, 19624, 1A07C, 1A080].
- **Type:** Missing check.

### A bubble child uses missing work data

- **Location:** `BubbleGCChildInitialize`, [src/STAGE/stg49_pool_quest/bubble_effects.c#L104](../src/STAGE/stg49_pool_quest/bubble_effects.c#L104).
- **What happens:** The child setup routine allocates a work record. It sets the orbit radius without checking the result.
- **When it happens:** Bubble child work allocation fails.
- **Result in the game:** The setup routine tries to set the radius through missing work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a bubble child allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer reloads the allocation result and writes the orbit radius directly. Retail references [Stage49: 19750, 197B8, 197BC].
- **Type:** Missing check.

### The last nearby actor leaves its reset task active

- **Location:** `ProximityActorDestroy`, [src/OBJECT/shared/tasks/lifecycle/nocon_task.c#L67](../src/OBJECT/shared/tasks/lifecycle/nocon_task.c#L67); `ProximityActorDestroy`, [src/STAGE/stg52_downtown_race/check_stage_task_range.c#L191](../src/STAGE/stg52_downtown_race/check_stage_task_range.c#L191); `ProximityActorDestroy`, [src/OBJECT/shared/tasks/lifecycle/nocon_task.c#L67](../src/OBJECT/shared/tasks/lifecycle/nocon_task.c#L67).
- **What happens:** The actor cleanup decreases the active actor count. It destroys the reset task only if the count becomes negative.
- **When it happens:** The last normally counted actor is destroyed while the reset task exists.
- **Result in the game:** The count reaches zero but the reset task stays active until a separate cleanup removes it.
- **Can a player see it:** Not known. The checks show no visible result.
- **How we know:** Source check, 1 December 2026. The compiled cleanup skips destruction when the decreased count is zero or greater. The code check shows that the task stays active.
- **Type:** Other.

### A placement target uses missing collision data

- **Location:** `PlacementTargetInit / PlacementTargetExec`, [src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L119](../src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L119), [src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L148](../src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L148); `PlacementTargetInit / PlacementTargetExec`, [src/STAGE/stg44_mad_space/placement_target.c#L77](../src/STAGE/stg44_mad_space/placement_target.c#L77), [src/STAGE/stg44_mad_space/placement_target.c#L106](../src/STAGE/stg44_mad_space/placement_target.c#L106).
- **What happens:** The target installs its update before it sets up collision. It ignores a collision setup failure. The update reads collision flags without a check.
- **When it happens:** An in-range target passes its other setup steps, collision allocation fails, and the update reaches its collision check.
- **Result in the game:** The update tries to read a flag from a missing collision record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this placement target failure during play.
- **How we know:** Source check, 1 December 2026. The compiled Stage34 and Stage44 updates read flags through the collision pointer. The allocator can return without supplying work. Retail references [Stage34: 1FBE4]. Retail references [MAIN: 1FD28, 0x2C, 1FD2C, 1F5E0, 1F5E4]. Retail references [Stage44: 1F49C].
- **Type:** Missing check.

### Placement target registration checks the task too late

- **Location:** `PlacementTargetRegistryAdd`, [src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L43](../src/STAGE/stg34_cannons_core_sonic/placement_target_registry.c#L43); `PlacementTargetRegistryAdd`, [src/STAGE/stg44_mad_space/placement_target.c#L17](../src/STAGE/stg44_mad_space/placement_target.c#L17).
- **What happens:** The registry helper reads work from the task. It checks whether the task exists only after this read.
- **When it happens:** The registry helper receives no task.
- **Result in the game:** The first read tries to use a missing task before the check. An effect during play is unknown.
- **Can a player see it:** Not known. The identified stage callers supply a task.
- **How we know:** Source check, 1 December 2026. The compiled Stage34 and Stage44 helpers read task work before their task checks. Retail references [Stage34: 1F760, 0x34, 1F788]. Retail references [Stage44: 1F1D0, 0x34, 1F1F8].
- **Type:** Missing check.

### A container uses an incorrect collision hit count

- **Location:** `ContainerIronExec`, [src/OBJECT/shared/common/props/iron_container.c#L33](../src/OBJECT/shared/common/props/iron_container.c#L33); `WoodContainerExec`, [src/STAGE/stg05_pumpkin_hill/wood_container.c#L41](../src/STAGE/stg05_pumpkin_hill/wood_container.c#L41).
- **What happens:** The container starts its update even if collision setup fails. The hit count function then returns the task address. The update uses this value as a count.
- **When it happens:** Collision allocation fails with no previous work and an in-range container runs its initial update state.
- **Result in the game:** The update uses a missing hit entry. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this allocation failure on a container during play.
- **How we know:** Source check, 1 December 2026. The compiled hit count returns without writing a count when collision work is missing. The update uses the returned address. Retail references [Stage05: 18DEC, 19040, 19084, 1908C, 19058, 1905C, 19A10, 19C58, 19C9C, 19CA4, 19C70, 19C74]. Retail references [MAIN: 8000F7D8, 800067EC].
- **Type:** Missing check.

### Cart HUD text uses a missing window

- **Location:** `InitCartHudText`, [src/STAGE/kart/localized_menu_glyphs.c#L10](../src/STAGE/kart/localized_menu_glyphs.c#L10).
- **What happens:** The HUD creates a colored text window. It measures and sets the window appearance without checking the result.
- **When it happens:** Text allocation fails or all 32 text texture IDs are in use.
- **Result in the game:** The HUD tries to measure and set the appearance of a missing text window. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show either failure in a cart race.
- **How we know:** Source check, 1 December 2026. The compiled HUD code passes the factory result to measurement and style code. The factory returns no window on the two failure paths. Retail references [MAIN: 800DEB70, 800DEBD0].
- **Type:** Missing check.

### The Big Bogy title reads a missing glyph

- **Location:** `CreateBossTitle`, [src/boss/boss_bigbogy/boss_title.c#L360](../src/boss/boss_bigbogy/boss_title.c#L360).
- **What happens:** The title creator skips the glyph copy if the input has no glyph array. It still reads the delay of the first glyph.
- **When it happens:** The Big Bogy title creator receives no glyph array.
- **Result in the game:** The creator tries to read a missing glyph. An effect during play is unknown.
- **Can a player see it:** Not known. The known Big Bogy title descriptor supplies 13 glyphs.
- **How we know:** Source check, 1 December 2026. The compiled null path skips the copy but still reaches the first glyph delay read.
- **Type:** Missing check.

### The Big Bogy title leaves its digit array allocated

- **Location:** `CreateBossTitle`, [src/boss/boss_bigbogy/boss_title.c#L360](../src/boss/boss_bigbogy/boss_title.c#L360).
- **What happens:** The title creator allocates digits before it allocates glyphs. If glyph allocation fails, it destroys the task before it installs the title cleanup function.
- **When it happens:** Digit allocation succeeds, then glyph allocation fails for a title that uses the two arrays.
- **Result in the game:** The digit array stays allocated because its cleanup function never runs. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a glyph allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled failure path destroys the task before it sets the cleanup function. Only that cleanup frees the digit array. The title data contains the two arrays.
- **Type:** Other.

### The boss title digit loop can read past its array

- **Location:** `BossTitleDigitsDisp`, [src/boss/boss_bigbogy/boss_title.c#L244](../src/boss/boss_bigbogy/boss_title.c#L244).
- **What happens:** The digit setup stores the count in a signed byte. The draw loop reads a negative count as a large unsigned limit.
- **When it happens:** The digit array copies successfully, its count becomes negative in the byte field, and the title draws its digits.
- **Result in the game:** The draw loop can read textures beyond the copied array. An effect during play is unknown.
- **Can a player see it:** Not known. The known Big Bogy title has only 16 digits.
- **How we know:** Source check, 1 December 2026. The compiled setup narrows the count. The compiled draw loop extends it with its sign and then makes an unsigned comparison.
- **Type:** Out-of-range value.

### A carryable skull uses missing collision shape data

- **Location:** `SkullInitializeCarryable`, [src/STAGE/stg42_sonic_vs_shadow_2/o_skull.c#L121](../src/STAGE/stg42_sonic_vs_shadow_2/o_skull.c#L121).
- **What happens:** The skull setup installs its task functions and ignores collision setup failure. It reads the shape array to set three attributes without checking it.
- **When it happens:** The skull has no previous collision work and the new collision allocation fails.
- **Result in the game:** The skull setup tries to use a shape array it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a skull collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer reads the collision shape pointer immediately after collision setup. Retail references [MAIN: 3DE3C, 3DE40, 0xC, 3DE44, 3DE50].
- **Type:** Missing check.

### The trajectory launcher child uses missing collision data

- **Location:** `TrajectoryLauncherChildInitialize`, [src/OBJECT/shared/launcher_with_owned_collision/trajectory_launcher_with_collision_presets.c#L288](../src/OBJECT/shared/launcher_with_owned_collision/trajectory_launcher_with_collision_presets.c#L288).
- **What happens:** The child sets up collision when its parent has motion work. It clears the first shape's damage flags without checking for a collision record.
- **When it happens:** The parent has motion work, the child has no previous collision work, and collision setup fails.
- **Result in the game:** The child tries to change a missing collision shape. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a launcher child collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initialization reads the shape pointer directly after collision setup. Retail references [Stage13: 411C8]. Retail references [MAIN: 8000F8B8, 411CC, 411D0, 0xC, 411D8, 411E0].
- **Type:** Missing check.

### An unregistered fragment loses its position trigger

- **Location:** `ObjectOri`, [src/STAGE/stg32_meteor_herd/fragment_collapse.c#L5](../src/STAGE/stg32_meteor_herd/fragment_collapse.c#L5).
- **What happens:** The fragment clears its switch handle and tries to register in a sixteen-slot list. It continues to update if the list is full.
- **When it happens:** All sixteen switch slots are in use when the fragment starts.
- **Result in the game:** The fragment cannot receive a position trigger through the list. Its separate collision trigger still works.
- **Can a player see it:** Not known. The checks do not show a full switch registry during normal stage play.
- **How we know:** Source check, 1 December 2026. The compiled setup ignores the full-list return. The update checks the switch handle and can still check collision. Retail references [Stage13: 3D5BC, 3D5FC, 3D600, 41F20, 3D878, 3D898].
- **Type:** Missing check.

### A tilt platform checks player work too late

- **Location:** `TiltPlatformUpdate`, [src/OBJECT/shared/platform/motion/tilting_platform.c#L119](../src/OBJECT/shared/platform/motion/tilting_platform.c#L119).
- **What happens:** The platform reads the first player's X angle before checking the player's work record. If the X angle is in range, it also reads the Z angle before the check.
- **When it happens:** A range setting keeps the platform active when the first player slot has no work record.
- **Result in the game:** The platform tries to read angles from missing player work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this active platform condition during play.
- **How we know:** Source check, 1 December 2026. The compiled stage variants read the angles before the pointer test. The range helper can return before it checks the player slots. Retail references [Stage47: 0x50, 0x54, 0x9C, 0xD8]. Retail references [MAIN: 0x80065498].
- **Type:** Missing check.

### A three-spring launcher uses missing collision work

- **Location:** `Object3Spring`, [src/STAGE/stg00_basic_test/particle_spawn.c#L92](../src/STAGE/stg00_basic_test/particle_spawn.c#L64).
- **What happens:** The spring launcher allocates motion work and sets up collision. It sets a collision flag without checking the collision record.
- **When it happens:** Motion allocation succeeds and one of the two collision allocations fails on a new launcher.
- **Result in the game:** The launcher tries to change a flag in missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this spring collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled launcher reads and changes the collision flags immediately after collision setup. Retail references [MAIN: 0x8000F8B8, 0x227F0, 0x2C, 0x227F4, 0x227FC].
- **Type:** Missing check.

### The driving truck uses missing child collision data

- **Location:** `ObjectTruckExec`, [src/STAGE/stg52_downtown_race/o_truck_disp_shadow.c#L495](../src/STAGE/stg52_downtown_race/o_truck_disp_shadow.c#L495); `ObjectCeTruckExec`, [src/STAGE/stg13_city_escape/o_ce_truck.c#L356](../src/STAGE/stg13_city_escape/o_ce_truck.c#L356); `ObjectCeTruckExec`, [src/STAGE/stg13_city_escape/o_ce_truck.c#L356](../src/STAGE/stg13_city_escape/o_ce_truck.c#L356).
- **What happens:** The driving update checks that the child task exists. It updates two damage records without checking that the child has collision work.
- **When it happens:** The truck enters driving mode with a child whose collision allocation failed.
- **Result in the game:** Either driving path can try to update missing damage shapes. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a failed truck child collision allocation during play.
- **How we know:** Source check, 1 December 2026. The compiled child initializer can report success after failed collision setup. The two driving paths read the collision shape pointer. Retail references [Stage52: 0x46EB4, 0x46EB8]. Retail references [MAIN: 0x15880, 0x15884, 0x1590C, 0x104E4, 0x10504, 0x10508, 0x10538, 0x1053C]. Retail references [Stage13: 15FC8, 15FCC, 16054, 105CC, 105D4, 105EC, 105F0, 10620, 10624, 15EE0, 15EE4, 15F6C]. Retail references [Stage13: 104E4, 104EC, 10504, 10508, 10538, 1053C].
- **Type:** Missing check.

### A rotating platform uses missing collision data

- **Location:** `RotatingPlatformInitialize`, [src/OBJECT/shared/platform/motion/rotating_platform.c#L15](../src/OBJECT/shared/platform/motion/rotating_platform.c#L15).
- **What happens:** The rotating platform creates collision work after motion allocation succeeds. It tries to set the second shape's center without checking the collision result.
- **When it happens:** A new rotating platform has motion work and its collision allocation fails.
- **Result in the game:** The platform tries to change the second collision shape in a missing record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this platform collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled stage copies read the shape table directly after the collision call. Retail references [Stage05: 21960, 21988, 21990]. Retail references [Stage25: 2D3C0, 2D3E8, 2D3F0]. Retail references [Stage49: 268C4, 268EC, 268F4]. Retail references [MAIN: 8000F8B8].
- **Type:** Missing check.

### Phasing enemy setup continues after it loses its task

- **Location:** `PhasingEnemyInitialize`, [src/OBJECT/shared/animated_enemy/animated_enemy.c#L38](../src/OBJECT/shared/animated_enemy/animated_enemy.c#L38).
- **What happens:** The enemy work allocator can free the task on failure. The setup routine still uses the task and the empty enemy work result.
- **When it happens:** Common enemy work allocation fails during phasing enemy setup.
- **Result in the game:** If collision setup returns, the setup routine tries to write the activation delay through missing enemy work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this enemy work failure during play.
- **How we know:** Source check, 1 December 2026. The compiled allocator frees the task and returns no record. The initializer retains and uses that result. Retail references [Stage13: 56428, 5642C, 5645C, 5644C]. Retail references [MAIN: 80018D48, 80018D5C].
- **Type:** Missing check.

### Phasing enemy setup reads missing collision data

- **Location:** `PhasingEnemyInitialize`, [src/OBJECT/shared/animated_enemy/animated_enemy.c#L38](../src/OBJECT/shared/animated_enemy/animated_enemy.c#L38).
- **What happens:** The setup routine calls collision setup and ignores its result. It reads the collision shape address through the work record without a check.
- **When it happens:** The new phasing enemy cannot allocate collision work.
- **Result in the game:** The setup routine tries to read shape information from missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a phasing enemy collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer loads the shape pointer after collision setup. The compiled allocator can return without installing a record. Retail references [Stage13: 5644C, 56528, 5652C, 0x2C, 0x0C]. Retail references [MAIN: 8000F8F8, 8000F904].
- **Type:** Missing check.

### Phasing enemy textures use a missing manager task

- **Location:** `PhasingEnemyInitialize`, [src/OBJECT/shared/animated_enemy/animated_enemy.c#L38](../src/OBJECT/shared/animated_enemy/animated_enemy.c#L38).
- **What happens:** The setup routine requests a texture manager when the task slot is empty. It sets the cleanup function without checking the new task.
- **When it happens:** A phasing enemy first loads its textures and the manager task allocation fails.
- **Result in the game:** The setup routine tries to write a cleanup function through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this texture manager allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code tests only the previous task slot and writes directly through the new task result. Retail references [Stage13: 5659C, 565A4, 565D4]. Retail references [MAIN: 80071E38, 80071E44, 565D8, 565E4, 565E8].
- **Type:** Missing check.

### An interaction checks the other player's motion

- **Location:** `InteractionGCExecutor`, [src/OBJECT/shared/stage/placement/stage_interaction.c#L86](../src/OBJECT/shared/stage/placement/stage_interaction.c#L86).
- **What happens:** The interaction selects the nearby player's task mode. Its first and repeat message checks always read the first player's motion.
- **When it happens:** The second player triggers the interaction.
- **Result in the game:** The first player's motion can control whether the sound and message play for the second player's interaction.
- **Can a player see it:** Not known. The checks do not show the result in two-player mode.
- **How we know:** Source check, 1 December 2026. The compiled code uses the selected slot for task mode and the fixed first slot for motion. Retail references [Stage13: 36640, 36658, 0x178, 0x17A, 367E4, 367F4, 36818, 36828].
- **Type:** Other.

### An emerald pickup sets a radius in missing collision data

- **Location:** `CollectibleInitializeCollision`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L461](../src/STAGE/stg05_pumpkin_hill/emerald.c#L461); `CollectiblePackedInit`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L705](../src/STAGE/stg05_pumpkin_hill/emerald.c#L705); `CollectiblePathInitialize`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L1051](../src/STAGE/stg05_pumpkin_hill/emerald.c#L1051); `CollectibleInitializeCollision`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L218](../src/STAGE/stg13_city_escape/collectible/emerald.c#L218); `CollectiblePackedInit`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L405](../src/STAGE/stg13_city_escape/collectible/emerald.c#L405); `CollectiblePathInitialize`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L702](../src/STAGE/stg13_city_escape/collectible/emerald.c#L702); `CollectibleInitializeCollision`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L218](../src/STAGE/stg13_city_escape/collectible/emerald.c#L218); `CollectiblePackedInit`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L405](../src/STAGE/stg13_city_escape/collectible/emerald.c#L405); `CollectiblePathInitialize`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L702](../src/STAGE/stg13_city_escape/collectible/emerald.c#L702); `CollectibleInitializeCollision`, [src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L339](../src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L339); `CollectiblePackedInit`, [include/OBJECT/emerald_behavior.h#L608](../include/OBJECT/emerald_behavior.h#L608); `CollectiblePathInitialize`, [src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L834](../src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L834); `CollectibleInitializeCollision`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L461](../src/STAGE/stg05_pumpkin_hill/emerald.c#L461); `CollectiblePackedInit`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L705](../src/STAGE/stg05_pumpkin_hill/emerald.c#L705); `CollectiblePathInitialize`, [src/STAGE/stg05_pumpkin_hill/emerald.c#L1051](../src/STAGE/stg05_pumpkin_hill/emerald.c#L1051); `CollectibleInitializeCollision`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L218](../src/STAGE/stg13_city_escape/collectible/emerald.c#L218); `CollectiblePackedInit`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L405](../src/STAGE/stg13_city_escape/collectible/emerald.c#L405); `CollectiblePathInitialize`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L702](../src/STAGE/stg13_city_escape/collectible/emerald.c#L702); `CollectibleInitializeCollision`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L218](../src/STAGE/stg13_city_escape/collectible/emerald.c#L218); `CollectiblePackedInit`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L405](../src/STAGE/stg13_city_escape/collectible/emerald.c#L405); `CollectiblePathInitialize`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L702](../src/STAGE/stg13_city_escape/collectible/emerald.c#L702); `CollectibleInitializeCollision`, [src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L339](../src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L339); `CollectiblePackedInit`, [include/OBJECT/emerald_behavior.h#L608](../include/OBJECT/emerald_behavior.h#L608); `CollectiblePathInitialize`, [src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L834](../src/OBJECT/shared/collectible/emeralds/emerald_paths.c#L834); `CollectibleInitializeCollision`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L292](../src/STAGE/stg59_death_chamber_2p/emerald.c#L292); `CollectiblePackedInit`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L403](../src/STAGE/stg59_death_chamber_2p/emerald.c#L403); `CollectiblePathInitialize`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L525](../src/STAGE/stg59_death_chamber_2p/emerald.c#L525).
- **What happens:** The pickup setup routine calls collision setup and ignores its result. It sets the shape radius without checking whether collision work exists.
- **When it happens:** A new pickup has no previous collision record and collision allocation fails.
- **Result in the game:** The setup routine tries to write the radius of a shape it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an emerald collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled stage copies read the collision record and shape table before they store the radius. Retail references [MAIN: 1D588, 1D5A0, 1D5A4, 1D5A8, 1E17C, 1E194, 1E198, 1E19C, 1EFA0, 1EFB8, 1EFBC, 1EFC0]. Retail references [MAIN: 28FE8, 29000, 29004, 29008, 29BDC, 29BF4, 29BF8, 29BFC, 2AA00, 2AA18, 2AA1C, 2AA20]. Retail references [MAIN: 247A4, 247BC, 247C0, 247C4, 25398, 253B0, 253B4, 253B8, 261BC, 261D4, 261D8, 261DC]. Retail references [MAIN: 224EC, 22504, 22508, 2250C, 230E0, 230F8, 230FC, 23100, 23F04, 23F1C, 23F20, 23F24]. Retail references [MAIN: 8000F8F8, 8000F904, 0x2C, 0x0C]. Retail references [Stage05: 1D588, 1E17C, 1EFA0]. Retail references [Stage25: 28FE8, 29BDC, 2AA00]. Retail references [Stage26: 247A4, 25398, 261BC]. Retail references [Stage49: 224EC, 230E0, 23F04]. Retail references [Stage59: 29000, 29018, 2901C, 29020, 29BF4, 29C0C, 29C10, 29C14, 2AA18, 2AA30, 2AA34, 2AA38].
- **Type:** Missing check.

### The moving goal door uses a missing switch task

- **Location:** `AdvanceGoalDoorAnimation`, [src/STAGE/stg37_cannons_core_rouge/goal_door.c#L120](../src/STAGE/stg37_cannons_core_rouge/goal_door.c#L120).
- **What happens:** The door movement update reads a stored switch task address. It reads task work without checking that the switch still exists.
- **When it happens:** The goal door begins to move and the clear switch task is removed before the next movement update.
- **Result in the game:** The movement update tries to read a missing switch task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this timing of switch removal during play.
- **How we know:** Source check, 1 December 2026. The compiled movement code reads through the stored pointer. Switch cleanup clears that pointer. Retail references [Stage38: +490, +34].
- **Type:** Missing check.

### The waiting goal door uses a missing switch task

- **Location:** `WaitGoalDoorClear`, [src/STAGE/stg37_cannons_core_rouge/goal_door.c#L148](../src/STAGE/stg37_cannons_core_rouge/goal_door.c#L148).
- **What happens:** The waiting door update reads the saved clear switch task. It uses the switch work without checking the saved address.
- **When it happens:** The clear switch task is removed while the goal door is still waiting.
- **Result in the game:** The waiting door tries to read a missing switch task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show switch removal while the door waits during play.
- **How we know:** Source check, 1 December 2026. The compiled wait code reads work through the same pointer that switch cleanup clears. Retail references [Stage38: +490, +34].
- **Type:** Missing check.

### The clear switch uses a missing land object

- **Location:** `ObjectClearSw`, [src/STAGE/stg37_cannons_core_rouge/clear_switch.c#L5](../src/STAGE/stg37_cannons_core_rouge/clear_switch.c#L5).
- **What happens:** The clear switch asks for a mobile land object. It copies the model through the returned address without a check.
- **When it happens:** Switch work allocation succeeds and all 256 mobile land slots are in use.
- **Result in the game:** The switch tries to copy the model into a missing land object. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show full use of the pool at switch creation during play.
- **How we know:** Source check, 1 December 2026. The compiled switch stores the allocation result and copies its model through it. The allocator returns no record when the pool is full.
- **Type:** Missing check.

### The first paired platform uses unchecked allocations

- **Location:** `ObjectBlock`, [src/STAGE/stg37_cannons_core_rouge/block.c#L4](../src/STAGE/stg37_cannons_core_rouge/block.c#L4).
- **What happens:** The first paired platform copies a model without checking its land-object allocation. It sets cleanup on either child without checking the task. Collision setup also goes unchecked.
- **When it happens:** A land-object, child task, or child collision allocation fails during this platform setup.
- **Result in the game:** The selected setup can try to use a missing land object, child task, or collision record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show any of these allocation failures during play.
- **How we know:** Source check, 1 December 2026. The compiled constructor writes after each unchecked allocation. The two child paths use collision work after setup.
- **Type:** Missing check.

### The second paired platform uses unchecked allocations

- **Location:** `ObjectBlock2`, [src/STAGE/stg37_cannons_core_rouge/block2.c#L4](../src/STAGE/stg37_cannons_core_rouge/block2.c#L4).
- **What happens:** The second paired platform copies a model without checking its land-object allocation. It sets child cleanup functions and uses child collision work without checking the corresponding allocations.
- **When it happens:** A land-object, child task, or child collision allocation fails during this platform setup.
- **Result in the game:** The selected setup can try to use a missing land object, child task, or collision record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show any of these allocation failures during play.
- **How we know:** Source check, 1 December 2026. The compiled second constructor copies the model and sets the two child cleanup functions without checks. The two child paths also read collision work.
- **Type:** Missing check.

### A time switch uses missing motion work

- **Location:** `InitTimeSwitchMotion`, [src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L278](../src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L278).
- **What happens:** The time-switch setup routine allocates motion work and stores the result in the task. It writes the motion fields without checking that result.
- **When it happens:** Motion work allocation fails during time switch setup.
- **Result in the game:** The setup routine tries to write motion fields through a missing record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a time switch motion allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled Stage38 initializer reloads the allocation result from the task and writes through it. Retail references [Stage38: +40].
- **Type:** Missing check.

### A ring uses missing force work

- **Location:** `Ring`, [src/OBJECT/o_ring.c#L287](../src/OBJECT/o_ring.c#L287).
- **What happens:** The ring initializes a force work record. It sets the phase without checking the allocation result. One rotation setting also causes a flag read before the phase write.
- **When it happens:** The force work allocation fails for a new ring.
- **Result in the game:** The ring tries to set the phase through missing work. With the specified rotation setting, it tries to read a flag first.
- **Can a player see it:** Not known. The checks do not show a ring force work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code stores the allocation result and uses it during the optional flag read and common phase write. Retail references [Stage20: 27274, 0x14, 27278, 27334, 27380, 27384].
- **Type:** Missing check.

### An active ring uses missing collision data

- **Location:** `Ring`, [src/OBJECT/o_ring.c#L287](../src/OBJECT/o_ring.c#L287).
- **What happens:** The ring starts its active state even if shared collision setup fails. Its next active update reads flags without checking for collision work.
- **When it happens:** A new ring has force work, shared collision allocation fails, and the game updates the active ring.
- **Result in the game:** The ring tries to read flags from missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a ring collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup skips some collision initialization but still starts the active state. The active update reads the collision flags directly. Retail references [Stage20: 27290, 27294, 2729C, 27370, 27430, 27434]. Retail references [MAIN: 8000F824, 8000F830].
- **Type:** Missing check.

### A ring enters the draw list without a display task

- **Location:** `CreateRingObject`, [src/OBJECT/o_ring.c#L1071](../src/OBJECT/o_ring.c#L1071).
- **What happens:** The ring creator requests a task to draw and remove its model. It adds and returns the model even if task creation fails.
- **When it happens:** The model allocation succeeds, there is no manager task, and the manager task allocation fails.
- **Result in the game:** The model stays in the list without a renderer. The manager can start when a new request succeeds.
- **Can a player see it:** Not known. The checks do not show this manager failure during play.
- **How we know:** Source check, 1 December 2026. The compiled manager creator skips its task functions on allocation failure. The caller still stores and returns the model. Retail references [Stage20: 28C08, 291AC, 291B4, 28CCC, 28CD0].
- **Type:** Missing check.

### The clear switch copies a model through a missing land object

- **Location:** `ObjectClearSw`, [src/STAGE/stg37_cannons_core_rouge/clear_switch.c#L5](../src/STAGE/stg37_cannons_core_rouge/clear_switch.c#L5).
- **What happens:** The clear switch finishes its motion work setup. It copies a model through the land allocation result without checking it.
- **When it happens:** Motion work setup succeeds and all 256 land-object slots are in use.
- **Result in the game:** The switch tries to copy its model into a missing land object. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that the pool fills when this switch starts.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the pool result and writes through it. The allocator returns no object when the pool is full.
- **Type:** Missing check.

### A capsule radius update uses missing collision data

- **Location:** `DmgColExec`, [src/STAGE/stg35_cannons_core_eggman/capsule_stage_object.c#L9](../src/STAGE/stg35_cannons_core_eggman/capsule_stage_object.c#L9).
- **What happens:** The capsule checks that its radius task exists. The task can continue after collision setup fails. It then writes the shape radius without a check.
- **When it happens:** The radius task exists and its collision allocation fails. An update then stays within the 80-unit radius limit.
- **Result in the game:** The update tries to set the radius of a collision shape it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this capsule failure during play.
- **How we know:** Source check, 1 December 2026. The compiled factory checks the task but ignores the collision result. The compiled update uses collision work to set the radius. Retail references [MAIN: 8000F8F4, 8000F904].
- **Type:** Missing check.

### A trajectory launcher moves without its child task

- **Location:** `TrajectoryLauncherExecute`, [src/OBJECT/shared/launcher_with_owned_collision/trajectory_launcher_with_collision_presets.c#L105](../src/OBJECT/shared/launcher_with_owned_collision/trajectory_launcher_with_collision_presets.c#L105).
- **What happens:** The launcher tries to create a child and changes its mode before it checks the result. In the new mode, the launcher then reads the child's task work.
- **When it happens:** Child task creation fails and the rise reaches frame 1.0 in the new mode.
- **Result in the game:** The launcher tries to read work from a missing child task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a child allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the new mode before the child check. The compiled update has two reads of child work at the frame threshold. Retail references [Stage13: 40748, 40750, 40758, 40778, 40950, 40954, 40974, 40978, 80070AA4].
- **Type:** Missing check.

### Shadow capture starts without an image buffer

- **Location:** `AL_InitShadowCapture`, [src/STAGE/stg06_sky_rail/capture_ribbon.c#L1378](../src/STAGE/stg06_sky_rail/capture_ribbon.c#L1378).
- **What happens:** The capture setup routine allocates an image buffer. It passes the allocation result to texture setup without a check.
- **When it happens:** Image buffer allocation fails during shadow capture setup.
- **Result in the game:** The graphics code receives a missing image buffer. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer saves the buffer and reloads it for the graphics call without a check. Retail references [Stage06: 0x54].
- **Type:** Missing check.

### An enemy joint texture loader uses a missing task

- **Location:** `Enemy1000Init`, [src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255](../src/STAGE/stg34_cannons_core_sonic/e1000_enemy.c#L255).
- **What happens:** The loader requests a manager when its texture cache has none. It sets a cleanup function without checking the new task.
- **When it happens:** The first manager allocation for the joint texture cache fails.
- **Result in the game:** The loader tries to set a cleanup function through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this first-use failure during play.
- **How we know:** Source check, 1 December 2026. The compiled loader stores the result and writes to the task through it without a check. Retail references [Stage23: 529AC, 529B0, 529BC, 529C0, 0x18].
- **Type:** Missing check.

### Path enemy setup uses missing work records

- **Location:** `PathEnemyInitialize`, [src/OBJECT/shared/path_enemy/path_enemy.c#L224](../src/OBJECT/shared/path_enemy/path_enemy.c#L224).
- **What happens:** The setup routine requests common enemy work and separate custom work. It passes the two results to path setup without a check.
- **When it happens:** Common enemy allocation fails or custom work allocation fails after common work setup.
- **Result in the game:** Path setup tries to write through a missing work record. A common work failure also frees the task.
- **Can a player see it:** Not known. The checks do not show either allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer saves the two results and calls path setup. The compiled helper writes through the two pointers. Retail references [Stage13: 54690, 546CC, 546E0, 0x46, 54550, 0x38, 54590]. Retail references [MAIN: 80018D48, 80018D5C].
- **Type:** Missing check.

### Path enemy textures use a missing manager task

- **Location:** `PathEnemyInitialize`, [src/OBJECT/shared/path_enemy/path_enemy.c#L224](../src/OBJECT/shared/path_enemy/path_enemy.c#L224).
- **What happens:** The two texture variants request a manager on first use. Each branch sets a cleanup function without checking the new task.
- **When it happens:** The selected variant first needs a texture manager and task allocation fails.
- **Result in the game:** The loader tries to set cleanup through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a path enemy texture manager failure during play.
- **How we know:** Source check, 1 December 2026. The two compiled branches store the allocation result and write the task cleanup directly. Retail references [Stage13: 549A8, 54A18, 549BC, 54A2C].
- **Type:** Missing check.

### A path enemy aims with missing player collision data

- **Location:** `PathEnemyAimVector`, [src/OBJECT/shared/path_enemy/path_enemy.c#L499](../src/OBJECT/shared/path_enemy/path_enemy.c#L499).
- **What happens:** The aim helper asks for the nearest player. It reads the selected player's collision shape without checking the player or collision records.
- **When it happens:** The selected slot has no player or its collision setup is incomplete. The selector returns slot zero when no player qualifies.
- **Result in the game:** The aim helper tries to read missing player or collision data. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an invalid selection during normal play.
- **How we know:** Source check, 1 December 2026. The compiled selector can keep its default slot. The aim helper reads the player and collision pointers without checks. Retail references [Stage13: 5524C]. Retail references [MAIN: 80037C84, 55260, 55264, 55268, 80037D18].
- **Type:** Missing check.

### A timed score trigger uses missing collision data

- **Location:** `ObjectLinklink`, [src/STAGE/stg13_city_escape/timed_score_trigger.c#L64](../src/STAGE/stg13_city_escape/timed_score_trigger.c#L64).
- **What happens:** The trigger initializes its collision work when it is in range. It writes three shape dimensions without checking the allocation result.
- **When it happens:** The timed score trigger is in range and collision work allocation fails.
- **Result in the game:** The trigger tries to set the dimensions of a missing collision shape. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this trigger collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled trigger reads the shape record after collision setup. It repeats the same unchecked reads for all three writes. Retail references [Stage13: 38CF0, 38CF8, 38CFC, 38D00].
- **Type:** Missing check.

### The truck route center uses unset limits

- **Location:** `TruckGetRouteCenter`, [src/STAGE/stg13_city_escape/o_ce_truck.c#L1305](../src/STAGE/stg13_city_escape/o_ce_truck.c#L1279).
- **What happens:** The center function normally sets six limits from the first route point. It skips those assignments but still uses the limits if the route has no points.
- **When it happens:** The route point count is zero or less.
- **Result in the game:** The truck center calculation uses six values that it did not set. An effect during play is unknown.
- **Can a player see it:** Not known. The shipped City Escape route has 88 points.
- **How we know:** Source check, 1 December 2026. The compiled route check skips all six assignments for a nonpositive count. The center calculation still reads the six values. Retail references [Stage13: 143240].
- **Type:** Uninitialized value.

### A moving platform can divide by zero

- **Location:** `ObjectLaststepExec`, [src/STAGE/stg35_cannons_core_eggman/moving_stage_object.c#L74](../src/STAGE/stg35_cannons_core_eggman/moving_stage_object.c#L74).
- **What happens:** The orbit, vertical, and travel modes convert a half-period to a whole frame count. They double that count and use the result as a divisor without a zero check.
- **When it happens:** The configured distance and delay give a half-period below one frame. A zero distance and delay can do this in vertical and travel modes.
- **Result in the game:** The platform cannot calculate the frame remainder with a zero divisor. The effect on its movement is unknown.
- **Can a player see it:** Not known. The checks do not show a shipped placement with these settings.
- **How we know:** Source check, 1 December 2026. The compiled movement modes double the converted period and divide without a check.
- **Type:** Missing check.

### A collision marker uses missing shape data

- **Location:** `ObjectStoplsd`, [src/STAGE/stg00_basic_test/collision_marker.c#L192](../src/STAGE/stg00_basic_test/collision_marker.c#L192); `ObjectStoplsd`, [src/STAGE/stg00_basic_test/collision_marker.c#L192](../src/STAGE/stg00_basic_test/collision_marker.c#L192).
- **What happens:** The marker sets up collision when it is in range. It writes the X, Y, and Z dimensions without checking for collision work.
- **When it happens:** The in-range collision marker cannot allocate collision work.
- **Result in the game:** The marker tries to set the dimensions of a collision shape it does not have. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this marker allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled marker reads the two pointers immediately after collision setup. It repeats the unchecked reads for the other dimensions. Retail references [Stage13: 1FB00, 1FB08, 1FB0C, 1FB10].
- **Type:** Missing check.

### A Stage59 laser uses missing collision work

- **Location:** `EnemyLaserInit`, [src/STAGE/stg10_metal_harbor/enemy_laser.c#L214](../src/STAGE/stg10_metal_harbor/enemy_laser.c#L160).
- **What happens:** The projectile setup routine calls collision setup. It reads and changes collision flags without checking for a work record.
- **When it happens:** Collision setup fails for the new projectile.
- **Result in the game:** The setup routine tries to use flags in missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this projectile collision failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer reads and writes the flags immediately after collision setup. Retail references [Stage59: 5273C, 52744, 52748, 52750].
- **Type:** Missing check.

### A Stage59 laser writes to missing enemy work

- **Location:** `EnemyLaserInit`, [src/STAGE/stg10_metal_harbor/enemy_laser.c#L214](../src/STAGE/stg10_metal_harbor/enemy_laser.c#L160).
- **What happens:** The projectile setup routine requests enemy work. It copies the three velocity components through the allocation result without checking it.
- **When it happens:** Enemy work allocation fails during the laser setup.
- **Result in the game:** The setup routine tries to copy velocity after the allocator frees the task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this projectile enemy work failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer stores three components through the result. The allocator can return no record after it frees the task. Retail references [Stage59: 52764, 52774, 52778, 52780].
- **Type:** Missing check.

### A Stage59 laser can divide by zero during setup

- **Location:** `EnemyLaserInit`, [src/STAGE/stg10_metal_harbor/enemy_laser.c#L214](../src/STAGE/stg10_metal_harbor/enemy_laser.c#L160).
- **What happens:** The setup routine calculates the velocity vector length. It divides by that length to calculate pitch without checking for zero.
- **When it happens:** The projectile receives a velocity with three zero components.
- **Result in the game:** The pitch calculation uses the result of a division by zero. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a zero input velocity during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer divides by the length before it passes the result to the inverse sine function. Retail references [Stage59: 527C4, 527D0, 527D4].
- **Type:** Missing check.

### The idle spring platform uses missing collision flags

- **Location:** `ObjectUDReelExec`, [src/OBJECT/shared/common/launchers/spring_player_platform.c#L82](../src/OBJECT/shared/common/launchers/spring_player_platform.c#L82).
- **What happens:** The platform installs its update before it sets up collision. The idle update reads collision flags without checking that work exists.
- **When it happens:** Platform work allocation succeeds, collision setup fails, and the platform enters its idle update.
- **Result in the game:** The idle update tries to read flags from missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this platform collision failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup keeps the installed update when collision setup fails. The compiled idle path reads the collision flags directly. Retail references [Stage13: 4C2F4, 4CEBC, 4CEC0].
- **Type:** Missing check.

### The bouncing switch uses missing state data

- **Location:** `BouncingSwitchAllocate`, [src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L180](../src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L180).
- **What happens:** The switch setup allocates a 56-byte work record. It writes the switch kind without checking that result.
- **When it happens:** The bouncing switch cannot allocate its state record.
- **Result in the game:** The setup tries to write the kind through a missing record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a switch state allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the allocation and reloads it before the first write. Retail references [Stage13: 4AB0C, 0x38, 4AB10, 4AB3C, 4AB40].
- **Type:** Missing check.

### A bouncing switch push can divide by zero

- **Location:** `CalcBouncingSwitchPush`, [src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L189](../src/STAGE/stg05_pumpkin_hill/bouncing_switch.c#L189).
- **What happens:** The lower contact path calculates a ratio from the displacement. It divides by the distance without checking for zero and then multiplies by the displacement.
- **When it happens:** A player or registered point has the same horizontal position as the switch and the vertical separation is in the lower range.
- **Result in the game:** The push calculation can divide by zero before it multiplies by a zero displacement. The movement result is unknown.
- **Can a player see it:** Not known. The checks do not show a matching contact position during play.
- **How we know:** Source check, 1 December 2026. The compiled contact check directs a zero distance to the division. The update uses this helper for players and registered points. Retail references [Stage13: 4AD48, 4AD80, 4AD98, 4AD9C, 4ADB0].
- **Type:** Missing check.

### Stage47 shadow capture uses a missing image buffer

- **Location:** `AL_InitShadowCapture`, [src/STAGE/stg47_pyramid_race/contact_resolve_ceiling.c#L1575](../src/STAGE/stg47_pyramid_race/contact_resolve_ceiling.c#L1575); `AL_InitShadowCapture`, [src/STAGE/stg48_hidden_base_2p/contact_resolve_ceiling.c#L1511](../src/STAGE/stg48_hidden_base_2p/contact_resolve_ceiling.c#L1511).
- **What happens:** The capture setup allocates an image buffer. It passes the allocation result to texture setup without a check. The draw function then uses the same result as its copy destination.
- **When it happens:** The image allocation fails, then the game draws a shadow capture.
- **Result in the game:** The graphics code receives a missing texture copy destination. The result on hardware is unknown.
- **Can a player see it:** Not known. The checks do not show this copy on hardware.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the unchecked image. The compiled draw reloads that image for the copy.
- **Type:** Missing check.

### A wooden container uses an incorrect collision hit count

- **Location:** `ObjectWoodContainerExec`, [src/STAGE/stg48_hidden_base_2p/o_contwood.c#L141](../src/STAGE/stg48_hidden_base_2p/o_contwood.c#L141).
- **What happens:** The container keeps its update after collision setup fails. The hit count function returns the task address and the hit entry function returns no record. The loop still reads that record.
- **When it happens:** The wooden container is in range, collision allocation fails, and the container has no previous collision work.
- **Result in the game:** The loop treats the address as a count and tries to read a missing hit entry. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this wooden container failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer ignores collision setup failure. The compiled update uses the returned count and accesses the unchecked hit entry.
- **Type:** Missing check.

### The City Escape switch writes to missing collision data

- **Location:** `ObjectSoapSw`, [src/STAGE/stg13_city_escape/falling_placement.c#L19](../src/STAGE/stg13_city_escape/falling_placement.c#L19).
- **What happens:** The switch asks for collision data. It uses the collision address from the task to write the switch dimensions without a check.
- **When it happens:** The game cannot get memory for collision data while it sets up the switch.
- **Result in the game:** The switch setup writes to an invalid address.
- **Can a player see it:** Not known. No test in the game shows this failure.
- **How we know:** Source check, 1 December 2026. A check of the retail code shows the memory request and the writes that follow it. Retail references [Stage13: 470BC, 470C8, 470CC, 470D0].
- **Type:** Missing check.

### A fog setting can read past the list of fog modes

- **Location:** `FogGCDataApply`, [src/OBJECT/shared/effects/lighting/stage_fog.c#L29](../src/OBJECT/shared/effects/lighting/stage_fog.c#L29); `FogGCDataBlendApply`, [src/OBJECT/shared/effects/lighting/stage_fog.c#L51](../src/OBJECT/shared/effects/lighting/stage_fog.c#L51).
- **What happens:** The fog routine gets a number from zero to 15. It uses the number to select an entry in a list with six entries.
- **When it happens:** The fog settings select the density mode and give it a number from six to 15.
- **Result in the game:** The game reads data outside the list instead of a fog mode.
- **Can a player see it:** Not known. The checks do not show such a setting in the retail stages.
- **How we know:** Source check, 1 December 2026. A check of the retail code shows the four input bits and the six entries in the list.
- **Type:** Out-of-range value.

### A capsule part can use missing collision data

- **Location:** `CapsuleChildInit`, [src/STAGE/stg47_pyramid_race/contact_resolve_ceiling.c#L996](../src/STAGE/stg47_pyramid_race/contact_resolve_ceiling.c#L996); `CapsuleChildInit`, [src/STAGE/stg48_hidden_base_2p/contact_resolve_ceiling.c#L932](../src/STAGE/stg48_hidden_base_2p/contact_resolve_ceiling.c#L932).
- **What happens:** The capsule part asks for collision data. It uses the collision address from its task to clear a flag without a check.
- **When it happens:** The capsule part exists, but the game cannot get memory for collision data.
- **Result in the game:** The capsule setup reads and writes at an invalid address.
- **Can a player see it:** Not known. No test in the game shows this failure.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request for collision data and the flag change. Retail references [MAIN: 8000F8F4, 8000F904].
- **Type:** Missing check.

### A platform can copy its model to an invalid address

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The platform asks for a model slot. It copies the model to the result of that request without a check.
- **When it happens:** All 256 slots are in use, or the memory request fails.
- **Result in the game:** The game cannot put the model in a valid slot.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the model copy immediately after the request.
- **Type:** Missing check.

### The main platform uses missing collision data

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The main platform asks for collision data. It reads the collision record and its shape without a check.
- **When it happens:** The game cannot get collision data for the main platform.
- **Result in the game:** The game reads through an invalid address during platform setup.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the collision request and the two reads.
- **Type:** Missing check.

### Platform setup can use a missing lower part

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The game tries to create the lower part of the platform. It sets the routine that removes the lower part before it checks the result.
- **When it happens:** The game cannot create the lower part.
- **Result in the game:** The game writes through an invalid address during platform setup.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the order of the creation call, the write, and the check.
- **Type:** Missing check.

### The lower platform part can read missing collision data

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The lower part asks for collision data. It reads six collision entries without a check of the request.
- **When it happens:** The game cannot get collision data for the lower part.
- **Result in the game:** The game reads the collision entries at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request and the read of the six entries.
- **Type:** Missing check.

### Platform setup can use a missing upper part

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The game tries to create the upper part of the platform. It sets the routine that removes the upper part before it checks the result.
- **When it happens:** The game cannot create the upper part.
- **Result in the game:** The game writes through an invalid address during platform setup.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the order of the creation call, the write, and the check.
- **Type:** Missing check.

### The upper platform part can read missing collision data

- **Location:** `ObjectBlock2`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L191).
- **What happens:** The upper part asks for collision data. It reads six collision entries without a check of the request.
- **When it happens:** The game cannot get collision data for the upper part.
- **Result in the game:** The game reads the collision entries at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request and the read of the six entries.
- **Type:** Missing check.

### A vertical platform can divide by zero

- **Location:** `VerticalPlatformPulsePeriod`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L456](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L456).
- **What happens:** The routine divides by the vertical travel distance. It converts the result to a whole number before it checks the period.
- **When it happens:** The vertical travel distance is zero.
- **Result in the game:** The game calculates a period from an invalid division.
- **Can a player see it:** Not known. No known retail placement has this condition.
- **How we know:** Source check, 1 December 2026. The retail instructions show the division before the period check.
- **Type:** Missing check.

### A platform can calculate its motion with a zero period

- **Location:** `GetVerticalPlatformMotionFrame`, [src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L527](../src/STAGE/stg35_cannons_core_eggman/vertical_platform.c#L527).
- **What happens:** The game adds two durations to get the period. It divides by the period to calculate a remainder without a zero check.
- **When it happens:** The two durations are zero.
- **Result in the game:** The calculation cannot give the intended animation frame.
- **Can a player see it:** Not known. No known retail placement has this condition.
- **How we know:** Source check, 1 December 2026. The retail instructions show the period sum and the calculation that uses it.
- **Type:** Missing check.

### The messenger can draw a ribbon with no point data

- **Location:** `ObjectMsgerDispSort`, [src/STAGE/stg13_city_escape/omochao.c#L1073](../src/STAGE/stg13_city_escape/omochao.c#L1073); `ObjectMsgerDispSort`, [src/STAGE/shared/stage/messages/omochao.c#L1088](../src/STAGE/shared/stage/messages/omochao.c#L1088).
- **What happens:** The messenger asks for memory for its ribbon points. The draw routine uses the returned address without a check.
- **When it happens:** The memory request fails, the messenger stays in view, and the ribbon scale is below its limit.
- **Result in the game:** The draw routine can read ribbon data at an invalid address.
- **Can a player see it:** Not known. The retail evidence does not show the failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show unchecked requests for point data and later draw calls that use their results. Retail references [Stage13: 3D0F4, 3D138, 3D150, 17410, 1743C, 3CFC8, 3CFE8, 17F18, 17538, 1753C]. Retail references [Stage29: 1F668, 1F67C, 1F690, 1F6A4, 1F53C, 1F55C, 0xC, 0x4].
- **Type:** Missing check.

### A save point can write to missing work data

- **Location:** `allocSavePoint`, [src/OBJECT/shared/terrain/placement/savepoint.c#L207](../src/OBJECT/shared/terrain/placement/savepoint.c#L207).
- **What happens:** The save point asks for memory for its work data. It clears the record without a check of the result.
- **When it happens:** The game cannot get memory for the save point work data.
- **Result in the game:** The first clear operation writes to an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the size, the memory request, and the first write with no check between them. Retail references [Stage13: 44380, 44384, 44394].
- **Type:** Missing check.

### A save point can try to move a missing part

- **Location:** `initCollidata`, [src/OBJECT/shared/terrain/placement/savepoint.c#L223](../src/OBJECT/shared/terrain/placement/savepoint.c#L223).
- **What happens:** The save point tries to create two parts. It sets their positions without first checking that the two parts exist.
- **When it happens:** The game gets the save point work data, but one of the two parts fails to start.
- **Result in the game:** The game tries to move a part that does not exist.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the two creation calls and the first reads through the two results. Retail references [Stage13: 43D28, 43D40, 43D30, 43D48, 43D68, 4454C, 44550, 445A0, 445A4].
- **Type:** Missing check.

### A kart balloon can use missing collision data after it grows

- **Location:** `CartBalloonExecute`, [src/STAGE/kart/localized_menu_glyphs.c#L97](../src/STAGE/kart/localized_menu_glyphs.c#L97).
- **What happens:** The balloon continues after its request for collision data fails. It reads a collision flag when its growth ends.
- **When it happens:** The request fails and an update in range reaches mode three.
- **Result in the game:** The update reads a flag at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the collision request and the later read with no check.
- **Type:** Missing check.

### The Egg Golem lift can use missing support collision data

- **Location:** `UpdateGolemLift`, [src/OBJECT/shared/platform/elevators/golem_lift.c#L91](../src/OBJECT/shared/platform/elevators/golem_lift.c#L91).
- **What happens:** The lift checks that its support exists. It changes the collision flags without checking that the game gives the support collision data.
- **When it happens:** The support starts, the collision request fails, and a lift update changes a flag.
- **Result in the game:** The lift can read or write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the unchecked collision request and three later flag accesses.
- **Type:** Missing check.

### The emerald sign can stop the game on an invalid player number

- **Location:** `CreateEmeraldGetSign`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L174](../src/STAGE/stg59_death_chamber_2p/emerald.c#L174).
- **What happens:** The sign routine accepts player zero or one. For other player numbers, it repeats the same test without changing the number.
- **When it happens:** The sign routine receives a player number other than zero or one.
- **Result in the game:** The game cannot continue past the repeated test.
- **Can a player see it:** Not known. The checks do not show any other player number during normal play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the loop before the sign task starts.
- **Type:** Out-of-range value.

### A light volume can write to missing collision data

- **Location:** `GlobalLightVolumeInit`, [src/STAGE/stg47_pyramid_race/global_light_volume.c#L211](../src/STAGE/stg47_pyramid_race/global_light_volume.c#L211).
- **What happens:** The light volume asks for collision data. It writes its size using the collision address from the task without a check.
- **When it happens:** The Stage 47 task passes its range check, but the game cannot get collision data.
- **Result in the game:** The size write uses an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the range check, the collision request, and the first size write.
- **Type:** Missing check.

### Enemy Light texture setup can use a missing task

- **Location:** `EnemyLightLoadTexture`, [include/common/enemy_light_tasks.h#L24](../include/common/enemy_light_tasks.h#L24); `EChaosInit`, [src/STAGE/stg38_cannons_core_knuckles/chain_enemy.c#L4191](../src/STAGE/stg38_cannons_core_knuckles/chain_enemy.c#L4191); `RailEnemyInitialize`, [src/STAGE/stg38_cannons_core_knuckles/chain_enemy.c#L5739](../src/STAGE/stg38_cannons_core_knuckles/chain_enemy.c#L5739); `GroundEnemyInitialize`, [src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589](../src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589); `PatrolShooterInitialize`, [src/STAGE/stg38_cannons_core_knuckles/patrol_shooter_task.c#L15](../src/STAGE/stg38_cannons_core_knuckles/patrol_shooter_task.c#L15); `CompositeEnemyInitializeParent`, [src/OBJECT/shared/stage/golem_child/golem_child.c#L75](../src/OBJECT/shared/stage/golem_child/golem_child.c#L75).
- **What happens:** The texture manager tries to start a task. It sets the removal routine without checking that the task exists.
- **When it happens:** The game sets up these textures for the first time and cannot start the task.
- **Result in the game:** It writes to an invalid address during texture setup.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the task request and the unchecked write. Retail references [Stage38: 4B248, 4B25C, 0x18, 4F0D0, 4F0E4, 5328C, 532A0, 56C88, 56C9C, 56CE4, 56CF8, 58E18]. Retail references [Stage38: 58E2C, 5B8E4, 5B8F8].
- **Type:** Missing check.

### A placement target can use missing collision data

- **Location:** `PlacementTargetExec`, [src/OBJECT/shared/terrain/placement/placement_target.c#L106](../src/OBJECT/shared/terrain/placement/placement_target.c#L106).
- **What happens:** The target asks for collision data during setup. Its update reads a collision flag without checking the setup result.
- **When it happens:** The collision request fails and the in-range update reaches the flag check.
- **Result in the game:** The target reads the flag at an invalid address.
- **Can a player see it:** Not known. The checks do not show this sequence during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the collision request in setup and the later flag read. Retail references [Stage13: 29420, 29564, 29568].
- **Type:** Missing check.

### A Chao reward box can read a collision flag before it has collision data

- **Location:** `ContainerChao_exec`, [src/OBJECT/shared/mechanisms/props/o_chao_container.c#L329](../src/OBJECT/shared/mechanisms/props/o_chao_container.c#L329).
- **What happens:** The reward box continues when its collision request fails. In its first state it reads a flag from the missing collision data.
- **When it happens:** The game cannot get collision data for the reward box.
- **Result in the game:** The box update can read from an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request and the unchecked read in state zero. Retail references [Stage50: 1A190, 1A3F4, 1A3F8].
- **Type:** Missing check.

### A spring can try to change a flag in missing collision data

- **Location:** `ObjectSpring`, [src/OBJECT/o_spring.c#L95](../src/OBJECT/o_spring.c#L95); `ObjectSpringB`, [src/OBJECT/o_spring.c#L338](../src/OBJECT/o_spring.c#L338).
- **What happens:** A new spring asks for collision data. It sets a flag without checking that the game gives it the data.
- **When it happens:** The first request for the spring collision data fails.
- **Result in the game:** The spring setup writes to an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the initialization call and the following flag write. Retail references [Stage10: 40CF8, 40CFC, 40D00, 40D08, 417D0, 417D4, 417D8, 417E0]. Retail references [MAIN: 8000F8F8, 8000F904].
- **Type:** Missing check.

### A goal door can use a state outside its list of actions

- **Location:** `ObjectGoaldoorExec`, [src/STAGE/stg35_cannons_core_eggman/debris_and_prop_objects.c#L5205](../src/STAGE/stg35_cannons_core_eggman/debris_and_prop_objects.c#L5205).
- **What happens:** The door uses its signed state number to select one of four routines. It does not check the number before it selects a routine.
- **When it happens:** The door update receives a state outside zero to three.
- **Result in the game:** The game can try to run a routine from outside the list.
- **Can a player see it:** Not known. The checks do not show this state in a retail stage placement.
- **How we know:** Source check, 1 December 2026. The retail instructions show the state read and the direct selection from the four entries.
- **Type:** Out-of-range value.

### A moving platform can copy a model to an invalid address

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The platform asks for a moving surface slot. It copies the model to the returned address without checking the result.
- **When it happens:** The slot request fails, for example when all 256 slots are full.
- **Result in the game:** The platform setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the unchecked slot request and the model copy.
- **Type:** Missing check.

### A moving platform can read collision data that it does not have

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The main platform requests collision data. It then reads the collision work and shape fields without a check.
- **When it happens:** The platform collision request fails.
- **Result in the game:** The platform setup can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the collision request and the two reads that follow it.
- **Type:** Missing check.

### A platform can set the removal routine of a missing part

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The game tries to create the part on the positive side. It writes the removal routine to the result of that request without a check.
- **When it happens:** The game cannot create that part.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. No test shows this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the unchecked routine write immediately after creation.
- **Type:** Missing check.

### A platform part can read six shapes without collision data

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The part on the positive side asks for collision data. It reads six shapes without checking that the request succeeds.
- **When it happens:** The collision request for that part fails.
- **Result in the game:** The setup can read the shapes at an invalid address.
- **Can a player see it:** Not known. No test shows this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the six shape reads after the unchecked setup.
- **Type:** Missing check.

### A platform can use its missing part on the negative side

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The game tries to create the part on the negative side. It sets the removal routine before it checks the result.
- **When it happens:** The game cannot create that part.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. No test shows this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the creation call and unchecked routine write.
- **Type:** Missing check.

### A platform part can read missing shapes on its negative side

- **Location:** `ObjectBlock`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L13).
- **What happens:** The part on the negative side asks for collision data. It reads six shapes without checking that the request succeeds.
- **When it happens:** The collision request for that part fails.
- **Result in the game:** The setup can read the shapes at an invalid address.
- **Can a player see it:** Not known. No test shows this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the six shape reads after the unchecked setup.
- **Type:** Missing check.

### A horizontal platform can divide by zero

- **Location:** `HorizontalPlatformPulsePeriod`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L309](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L309).
- **What happens:** The period calculation divides by the horizontal travel distance. It then converts the quotient to a whole number without a zero check.
- **When it happens:** The horizontal travel distance is zero.
- **Result in the game:** The game calculates a period from an invalid division.
- **Can a player see it:** Not known. No check shows this condition in a retail placement.
- **How we know:** Source check, 1 December 2026. The retail instructions show the division and conversion.
- **Type:** Missing check.

### A horizontal platform can calculate motion with a zero period

- **Location:** `GetHorizontalPlatformMotionFrame`, [src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L360](../src/STAGE/stg35_cannons_core_eggman/horizontal_platform.c#L360).
- **What happens:** The platform adds two durations to get its period. It uses the period in a remainder calculation without a zero check.
- **When it happens:** The two durations are zero.
- **Result in the game:** The calculation cannot give the intended animation frame.
- **Can a player see it:** Not known. No check shows this condition in a retail placement.
- **How we know:** Source check, 1 December 2026. The retail code shows the duration sum and its use in the remainder calculation.
- **Type:** Missing check.

### A missile sequence can continue without collision data

- **Location:** `ObjectMhmissile / CheckSequencePlayerCollision`, [src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1128](../src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1128), [src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1178](../src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1178); `CheckSequencePlayerCollision`, [src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1178](../src/STAGE/stg57_metal_harbor_2p/mizugomi_evaluate_waves.c#L1178).
- **What happens:** The game starts the missile sequence even if collision setup fails. The hit test later reads a collision flag without a check.
- **When it happens:** The sequence gets its work data, but the collision request fails.
- **Result in the game:** The hit test can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this sequence during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the sequence setup, the unchecked result, and the hit test. Retail references [Stage57: 0x2C]. Retail references [MAIN: 8000F8F8, 8000F904].
- **Type:** Missing check.

### A lock-on object can use a task after the game marks it for removal

- **Location:** `ObjectStopLockOn`, [src/STAGE/stg11_iron_gate/drift_particle.c#L148](../src/STAGE/stg11_iron_gate/drift_particle.c#L148).
- **What happens:** The work routine marks the task for removal if it cannot get enemy work data. The caller continues to use the task address after the work routine returns.
- **When it happens:** The lock-on task is in range, but the work request fails.
- **Result in the game:** The caller can continue setup on a task that the game removes.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. A check of the caller and work routine shows that setup continues after the work routine marks the task for removal. Retail references [MAIN: 80018D48, 80018D5C].
- **Type:** Missing check.

### A hint box can check a collision flag that it does not have

- **Location:** `HintBoxInitialize / HintBoxExec`, [src/OBJECT/shared/stage/placement/hint_box.c#L117](../src/OBJECT/shared/stage/placement/hint_box.c#L117), [src/OBJECT/shared/stage/placement/hint_box.c#L149](../src/OBJECT/shared/stage/placement/hint_box.c#L149); `HintBoxExec`, [src/OBJECT/shared/stage/placement/hint_box.c#L149](../src/OBJECT/shared/stage/placement/hint_box.c#L149).
- **What happens:** The hint box starts its update even if collision setup fails. It reads the collision flags during the delay after a hint.
- **When it happens:** Task work exists, collision setup fails, and the interaction reaches the delay.
- **Result in the game:** The hint box update can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this sequence during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the unchecked setup and the flag read in the delay path. Retail references [Stage10: 27790, 27B88, 27B8C, 27D7C, 27D84, 27D88, 27D8C]. Retail references [MAIN: 8000F8F8, 8000F904].
- **Type:** Missing check.

### A crash object can write to missing collision data

- **Location:** `CrashObjectCreate`, [src/STAGE/stg13_city_escape/o_ce_crashobj.c#L5](../src/STAGE/stg13_city_escape/o_ce_crashobj.c#L5).
- **What happens:** The game asks for collision data for the crash object. It writes the collision radius without checking the result.
- **When it happens:** The task and its work data exist, but the collision request fails.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request and the unchecked radius write.
- **Type:** Missing check.

### A memory card warning can read outside the list of slot names

- **Location:** `LoadCardWarningText`, [src/OBJECT/shared/MCWARN/card_warning_display.c#L479](../src/OBJECT/shared/MCWARN/card_warning_display.c#L479).
- **What happens:** Warning types two and five use the card channel to select a slot name. The two language paths use the number without a range check.
- **When it happens:** The card channel is outside zero to three when the game shows either warning.
- **Result in the game:** The warning reads data outside the list instead of a slot name.
- **Can a player see it:** Not known. The checks do not show an invalid channel during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the channel conversion and the two lookups into the four-name list. Retail references [advertiseD: 40420, 40424, 40428, 4044C, 40450, 40454, 40438, 40464]. Retail references [eventD: 11A78, 11AA4].
- **Type:** Out-of-range value.

### A long memory card warning can write outside its text buffer

- **Location:** `LoadCardWarningText`, [src/OBJECT/shared/MCWARN/card_warning_display.c#L479](../src/OBJECT/shared/MCWARN/card_warning_display.c#L479).
- **What happens:** The warning code copies or formats text into a buffer with space for 512 bytes. It does not check the size of the complete text.
- **When it happens:** The warning text and its end marker need more than 512 bytes.
- **Result in the game:** The writer can change data outside the buffer.
- **Can a player see it:** Not known. The checks do not give a retail warning of that length.
- **How we know:** Source check, 1 December 2026. A check of the retail code shows the fixed destination and its unchecked write calls. Retail references [advertiseD: 0x0C, 40440, 4046C, 40488, 40490].
- **Type:** Missing check.

### Enemy texture setup can use a missing task

- **Location:** `Enemy1000Init`, [src/STAGE/stg47_pyramid_race/enemy1000_release_textures.c#L202](../src/STAGE/stg47_pyramid_race/enemy1000_release_textures.c#L202).
- **What happens:** The first texture setup tries to create a manager task. It sets the removal routine without checking that the task exists.
- **When it happens:** The game cannot get the work data or cannot create the texture task.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the texture task creation and its unchecked routine write. Retail references [Stage47: 51650, 51664].
- **Type:** Missing check.

### An enemy can write its shot count without work data

- **Location:** `Enemy1000Init`, [src/STAGE/stg47_pyramid_race/enemy1000_release_textures.c#L202](../src/STAGE/stg47_pyramid_race/enemy1000_release_textures.c#L202).
- **What happens:** The setup routine keeps the address from the enemy work request. It writes the shot count through that address without a check.
- **When it happens:** The game cannot get the enemy work data.
- **Result in the game:** The shot count write can use an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the work request and the unchecked write of the shot count. Retail references [Stage47: 5142C, 51430, 514A8].
- **Type:** Missing check.

### Saru can set its hover data before it has work data

- **Location:** `ESaruInit`, [src/STAGE/stg47_pyramid_race/e_saru.c#L178](../src/STAGE/stg47_pyramid_race/e_saru.c#L178).
- **What happens:** Saru asks for enemy work data. The two hover paths write through the returned address without checking the result.
- **When it happens:** The game cannot get work data for Saru.
- **Result in the game:** Either hover path can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the two writes through the address from the same request. Retail references [Stage47: 54A34, 54A38, 54AAC, 54AB8].
- **Type:** Missing check.

### Enemy Uni can write texture flags without work data

- **Location:** `EnemyUniInit`, [src/STAGE/stg47_pyramid_race/e_uni.c#L201](../src/STAGE/stg47_pyramid_race/e_uni.c#L201).
- **What happens:** Enemy Uni asks for enemy work data. The two texture variants write flags through that address without a check.
- **When it happens:** The game cannot get work data for Enemy Uni.
- **Result in the game:** Either setup path can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the work request and the two flag writes. Retail references [Stage47: 52DE4, 52DE8, 52E68].
- **Type:** Missing check.

### Enemy Uni can use a missing task for its second texture set

- **Location:** `EnemyUniInit`, [src/STAGE/stg47_pyramid_race/e_uni.c#L201](../src/STAGE/stg47_pyramid_race/e_uni.c#L201).
- **What happens:** The second texture path tries to create a manager task. It saves the result and sets the removal routine without a check.
- **When it happens:** The game cannot create the task for the second texture set.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and unchecked routine write in the second path. Retail references [Stage47: 53000, 53014].
- **Type:** Missing check.

### Enemy Uni can use a missing task for its first texture set

- **Location:** `EnemyUniInit`, [src/STAGE/stg47_pyramid_race/e_uni.c#L201](../src/STAGE/stg47_pyramid_race/e_uni.c#L201).
- **What happens:** The first texture path tries to create a manager task. It saves the result and sets the removal routine without a check.
- **When it happens:** The game cannot create the task for the first texture set.
- **Result in the game:** The setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and unchecked routine write in the first path. Retail references [Stage47: 5305C, 53070].
- **Type:** Missing check.

### Shouko can store its path number without enemy work data

- **Location:** `EnemyShoukoInit`, [src/STAGE/stg23_hidden_base/enemy_shouko.c#L39](../src/STAGE/stg23_hidden_base/enemy_shouko.c#L39).
- **What happens:** The game asks for enemy work data for Shouko. It writes the path number before it checks whether the work data exists.
- **When it happens:** The enemy work request fails.
- **Result in the game:** The path number write can use an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the work request and the first unchecked path number write. Retail references [Stage47: 4ED64, 4EDB8].
- **Type:** Missing check.

### Shouko can use missing path data

- **Location:** `EnemyShoukoInit`, [src/STAGE/stg23_hidden_base/enemy_shouko.c#L39](../src/STAGE/stg23_hidden_base/enemy_shouko.c#L39).
- **What happens:** The game requests memory for Shouko path data. It attaches and uses the returned address without checking the result.
- **When it happens:** The request for path data fails.
- **Result in the game:** The setup can access an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request, the attachment, and the later use. Retail references [Stage47: 4EDA0, 4EDF8].
- **Type:** Missing check.

### An enemy bullet trail can draw with a position offset that the game does not set

- **Location:** `EnemyBulletTrailDisp`, [src/STAGE/stg25_death_chamber/enemy_bullet.c#L130](../src/STAGE/stg25_death_chamber/enemy_bullet.c#L130); `EnemyBulletTrailDisp`, [src/STAGE/stg25_death_chamber/enemy_bullet.c#L130](../src/STAGE/stg25_death_chamber/enemy_bullet.c#L130).
- **What happens:** The draw routine sets the offset during mode one. Another mode can use the stored trail and a value that the routine does not set.
- **When it happens:** The game keeps trail data and changes out of mode one.
- **Result in the game:** The draw routine can use the wrong offset.
- **Can a player see it:** Not known. The checks do not show this change during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the separate offset write and draw paths. Retail references [Stage59: 51344, 51360, 51388, 513D0, 513D4].
- **Type:** Uninitialized value.

### An enemy bullet can clear a flag in missing collision data

- **Location:** `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303); `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303).
- **What happens:** The bullet asks for collision data without checking the success value. It then reads collision data from its task and clears flags without checking that the data exists.
- **When it happens:** The collision request for the bullet fails.
- **Result in the game:** The bullet setup reads and writes at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code does not use the return value from CCL_Init. It reads the collision address from the task before the flag change. Retail references [Stage59: 51B50, 51B54, 51B5C, 51B64].
- **Type:** Missing check.

### An enemy bullet can copy its speed without movement data

- **Location:** `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303); `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303).
- **What happens:** The bullet asks for movement data. It copies its speed and direction into the returned address without checking the result.
- **When it happens:** The request for movement data fails.
- **Result in the game:** The copy can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the movement request and the unchecked copy. Retail references [Stage59: 51B8C, 51B9C, 51BA0, 51BA8].
- **Type:** Missing check.

### A stationary enemy bullet can divide by zero

- **Location:** `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303); `EnemyBulletInitialize`, [src/STAGE/stg03_green_forest/enemy_bullet.c#L303](../src/STAGE/stg03_green_forest/enemy_bullet.c#L303).
- **What happens:** The bullet calculates its speed from its movement input. It divides by the speed to calculate its vertical angle without checking for zero.
- **When it happens:** The bullet receives an input with no movement in any direction.
- **Result in the game:** The bullet can get an invalid vertical angle.
- **Can a player see it:** Not known. The checks do not show a zero input during play.
- **How we know:** Source check, 1 December 2026. The retail calculation uses the movement length as a divisor. Retail references [Stage59: 51BC8, 51BD4, 51BD8].
- **Type:** Missing check.

### A City Escape collectible path can divide by a zero count

- **Location:** `CollectibleAdvanceClosedPath`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L477](../src/STAGE/stg59_death_chamber_2p/emerald.c#L477); `CollectibleAdvanceClosedPath`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L508](../src/STAGE/stg13_city_escape/collectible/emerald.c#L508).
- **What happens:** The path routine uses the route count as a divisor. It also uses the point count as a divisor for its normal path type.
- **When it happens:** The route list is empty, or a route of the normal type has no points.
- **Result in the game:** The game cannot calculate the intended route position.
- **Can a player see it:** Not known. The checks do not show this condition in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the route selection and the point calculation with no zero check. The 16 paths that the retail stage supplies all have points. Retail references [Stage13: 2BDCC, 2BE48, 2C03C].
- **Type:** Missing check.

### A City Escape collectible can stay in a route loop

- **Location:** `CollectibleAdvanceClosedPath`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L477](../src/STAGE/stg59_death_chamber_2p/emerald.c#L477); `CollectibleAdvanceClosedPath`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L508](../src/STAGE/stg13_city_escape/collectible/emerald.c#L508).
- **What happens:** The route update tries to use up the distance on each part of the route. It uses no distance if all the route points have the same position.
- **When it happens:** The collectible must move a nonzero distance on a route with no movement between points.
- **Result in the game:** The collectible update can continue without an end.
- **Can a player see it:** Not known. The checks do not show this condition in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail loop repeats until it uses up the remaining distance. Each of the 16 retail routes has a part with different start and end positions. Retail references [Stage13: 2BE8C, 2C080, 2BEB0, 2C0AC].
- **Type:** Missing check.

### A repeated City Escape route point can cause a zero division

- **Location:** `CollectibleAdvanceClosedPath`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L477](../src/STAGE/stg59_death_chamber_2p/emerald.c#L477); `CollectibleAdvanceClosedPath`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L508](../src/STAGE/stg13_city_escape/collectible/emerald.c#L508).
- **What happens:** The reverse update divides the remaining distance by the length of the route part. The two values can be zero.
- **When it happens:** The remaining travel is zero on a route part with no length.
- **Result in the game:** The game can calculate an invalid position.
- **Can a player see it:** Not known. The checks do not show this condition in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail code uses the part length in the reverse interpolation calculation. Retail references [Stage13: 2C080, 2C0A4, 2C0A8, 2C0B8].
- **Type:** Missing check.

### A City Escape route can leave its output unchanged

- **Location:** `CollectibleAdvanceClosedPath`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L477](../src/STAGE/stg59_death_chamber_2p/emerald.c#L477); `CollectibleAdvanceClosedPath`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L508](../src/STAGE/stg13_city_escape/collectible/emerald.c#L508).
- **What happens:** The route routine accepts its normal path type. It ends without setting the position or direction for any other type.
- **When it happens:** The route has a type other than zero.
- **Result in the game:** The caller cannot get a new position or direction from this call.
- **Can a player see it:** Not known. The checks do not show an unsupported route in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail check returns zero before the output writes for other types. All 16 routes in this stage use the supported type. Retail references [Stage13: 2BDEC, 2BDF4, 2C1F8].
- **Type:** Other.

### The City Escape route center can divide by a zero route count

- **Location:** `CollectibleGetPathBoundsCenter`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L623](../src/STAGE/stg13_city_escape/collectible/emerald.c#L623).
- **What happens:** The center routine uses the number of routes in a remainder calculation. It does not check for an empty list.
- **When it happens:** The routine runs with the route count at zero.
- **Result in the game:** The route selection uses an invalid divisor.
- **Can a player see it:** Not known. The checks do not show an empty route list in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail code uses the registered route count without a zero check. Retail references [Stage13: 2C260, 2C264, 2C298].
- **Type:** Missing check.

### An empty City Escape route can leave its center unset

- **Location:** `CollectibleGetPathBoundsCenter`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L481](../src/STAGE/stg59_death_chamber_2p/emerald.c#L481); `CollectibleGetPathBoundsCenter`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L623](../src/STAGE/stg13_city_escape/collectible/emerald.c#L623).
- **What happens:** The center routine uses path points to set six limits. It adds limits that the code did not set if the route has no points.
- **When it happens:** The selected path has a zero or negative point count.
- **Result in the game:** The routine can calculate a center from invalid limits.
- **Can a player see it:** Not known. The checks do not show this point count in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the limits loop and later addition. All 16 original routes contain at least 41 points. Retail references [Stage13: 2C2AC, 2C2BC, 2C348, 2C354, 2C364, 2C374].
- **Type:** Uninitialized value.

### The City Escape route display can accept a zero route count

- **Location:** `CollectiblePathDebugDisplay`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L484](../src/STAGE/stg59_death_chamber_2p/emerald.c#L484); `CollectiblePathInitialize`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L525](../src/STAGE/stg59_death_chamber_2p/emerald.c#L525); `CollectiblePathDebugDisplay`, [src/STAGE/stg13_city_escape/collectible/emerald.c#L661](../src/STAGE/stg13_city_escape/collectible/emerald.c#L661).
- **What happens:** The route display accepts a route count of zero. It uses that count in a division without a zero check.
- **When it happens:** The display runs when the registered route count is zero.
- **Result in the game:** The display calculation uses an invalid divisor.
- **Can a player see it:** Not known. The checks do not show this condition in City Escape during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the count test and later division. The known stage setup sets 16 routes and cleanup changes the count to minus one. Retail references [Stage13: 2C3D8, 2C3DC, 2C3EC].
- **Type:** Missing check.

### A Security Hall path enemy can use missing task data

- **Location:** `PathEnemyInitialize`, [src/OBJECT/shared/path_enemy/path_enemy.c#L224](../src/OBJECT/shared/path_enemy/path_enemy.c#L224).
- **What happens:** The path enemy uses the results of two work requests without checking them. The two texture paths also set the removal routine on an unchecked task address.
- **When it happens:** A request for enemy work, custom work, or the texture task fails.
- **Result in the game:** The game can read or write at an invalid address.
- **Can a player see it:** Not known. The checks do not show any of these failures during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the unchecked work addresses and the unchecked routine writes in the two texture paths. Retail references [Stage08: 48878, 488B4, 488C8, 48B90, 48C00, 48BA4, 48C14].
- **Type:** Missing check.

### The stage offset file search can read outside its language table

- **Location:** `OpenStageOffsetFile`, [src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L12](../src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L12).
- **What happens:** The file search uses a signed language number to select a suffix. It reads the language table without a range check.
- **When it happens:** The language number is negative or is greater than seven.
- **Result in the game:** The search can use data outside the table as a file suffix.
- **Can a player see it:** Not known. The checks do not show a retail language setting outside the permitted range.
- **How we know:** Source check, 1 December 2026. The retail code shows how the signed language number selects a byte from the eight-byte table. Retail references [advertiseD: 3B388, 3B38C, 3B390, 3B39C].
- **Type:** Out-of-range value.

### A long stage file name can write outside the path buffer

- **Location:** `OpenStageOffsetFile`, [src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L12](../src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L12).
- **What happens:** The file search joins the name, language suffix, and extension in a buffer with space for 256 bytes. It does not check the complete length.
- **When it happens:** With a one-letter suffix and the PRS extension, the base name contains 251 bytes or more.
- **Result in the game:** The search can change other data beyond the path buffer.
- **Can a player see it:** Not known. The checks do not give a retail file name of that length.
- **How we know:** Source check, 1 December 2026. The retail code uses copy and append routines that have no length limit. Retail references [advertiseD: 3B3B4, 3B3C0, 3B3D4, 3B404, 3B41C, 3B440, 3B44C].
- **Type:** Missing check.

### A missing end marker can make the stage offset reader pass the end of the file

- **Location:** `ReadStageOffsetFile`, [src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L50](../src/OBJECT/shared/stage/messages/archive_loader/stage_message_files.c#L50).
- **What happens:** The reader adjusts each nonzero entry until it finds minus one. It does not use the file size to stop the loop.
- **When it happens:** The archive does not contain the required end marker.
- **Result in the game:** The reader can read and change data beyond the loaded table.
- **Can a player see it:** Not known. The checks do not show a retail archive with a missing marker.
- **How we know:** Source check, 1 December 2026. The retail instructions show the marker test and the loop that changes the entries. Retail references [advertiseD: 3B4CC, 3B4D8].
- **Type:** Missing check.

### White Jungle can leave one player without rain after a task error

- **Location:** `WhiteJungleInit`, [src/STAGE/stg04_white_jungle/stage_main.c#L105](../src/STAGE/stg04_white_jungle/stage_main.c#L105).
- **What happens:** The game creates the two rain tasks only when the two task slots are empty. One active task prevents a later setup from retrying the other task.
- **When it happens:** Two players are active, one rain task starts, and the other task fails to start.
- **Result in the game:** The second player can remain without a rain effect on a setup call after that.
- **Can a player see it:** Not known. The code shows the skipped retry, but no test shows this task failure during play.
- **How we know:** Source check, 1 December 2026. The retail setup tests the two task slots before either creation call. Retail references [stg04D: 0x6392, 0xc, 0x6396, 0x63a6, 0x10, 0x63aa].
- **Type:** Missing check.

### A collision child can write damage data after collision setup fails

- **Location:** `ParentCollisionUpdate`, [include/OBJECT/parent_collision.h#L25](../include/OBJECT/parent_collision.h#L25).
- **What happens:** The child can continue after either of its collision requests fails. An update later changes the damage byte without checking that collision data exists.
- **When it happens:** The collision request fails and the parent state later selects a damage change.
- **Result in the game:** The update can write at an invalid address.
- **Can a player see it:** Not known. The rate of failure in the game is not known.
- **How we know:** Source check, 1 December 2026. The retail code shows the two unchecked requests and the damage write in the child update. Retail references [Stage00: 0x1E928, 1e9c0, 1e9ec].
- **Type:** Missing check.

### A moving switch can check collision flags that it does not have

- **Location:** `MovableSwitchExecute`, [src/OBJECT/shared/gate/switches/switch_movable.c#L105](../src/OBJECT/shared/gate/switches/switch_movable.c#L105).
- **What happens:** The switch checks that the collision task exists. It reads the task collision flags without checking whether collision setup works.
- **When it happens:** The collision task starts, its collision request fails, and the switch reaches the arrival check.
- **Result in the game:** The flag check can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this sequence during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task check and the later flag read with no collision data check. Retail references [Stage00: 0x1ddf0, 0x1de14].
- **Type:** Missing check.

### The City Escape item monitor can try to move missing collision data

- **Location:** `ItemMonitorInitialize`, [src/STAGE/stg13_city_escape/item_monitor.c#L195](../src/STAGE/stg13_city_escape/item_monitor.c#L195); `ItemMonitorInitialize`, [src/STAGE/stg13_city_escape/item_monitor.c#L195](../src/STAGE/stg13_city_escape/item_monitor.c#L195).
- **What happens:** The monitor asks for collision data. It reads the result to find where to write the new collision center.
- **When it happens:** The game cannot get the collision work or shape data for a new monitor.
- **Result in the game:** The setup can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the request and how its result supplies the destination. Retail references [Stage13: 30ECC, 30F08, 30F0C, 30F10, 30F14].
- **Type:** Missing check.

### A carryable skull can write attributes to a missing collision shape

- **Location:** `SkullInitializeCarryable`, [src/STAGE/stg42_sonic_vs_shadow_2/o_skull.c#L121](../src/STAGE/stg42_sonic_vs_shadow_2/o_skull.c#L121).
- **What happens:** The skull asks for collision data. It changes the shape attributes without checking the result.
- **When it happens:** The skull starts without collision data and the first request fails.
- **Result in the game:** The shape update can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the request and the immediate shape access. Retail references [Stage42: 1D450, 1D454, 0xC, 1D458, 1D464].
- **Type:** Missing check.

### A collision part can start its update without collision data

- **Location:** `ParentCollisionInitialize`, [include/OBJECT/parent_collision.h#L5](../include/OBJECT/parent_collision.h#L5).
- **What happens:** The setup has two preset paths for the collision part. The two paths start the update routine even if the collision request fails.
- **When it happens:** The child has a parent controller, but its collision request fails in either preset.
- **Result in the game:** The child can continue to run without collision data.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the unchecked request and update routine in the two paths. Retail references [Stage00: 0x1E874, 0x1E890, 0x1E894].
- **Type:** Missing check.

### A kart result can report itself active without a result task

- **Location:** `CreateCartResultTask`, [src/STAGE/kart/race_result.c#L438](../src/STAGE/kart/race_result.c#L448).
- **What happens:** The game tries to create the task for the kart race result. It marks the result as active even if the request fails.
- **When it happens:** The game cannot create the result task.
- **Result in the game:** The active flag can show that a result task exists when it does not.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and the unconditional flag write.
- **Type:** Missing check.

### A hint box can turn to the wrong player

- **Location:** `HintBoxExec`, [src/OBJECT/shared/stage/placement/hint_box.c#L149](../src/OBJECT/shared/stage/placement/hint_box.c#L149).
- **What happens:** The box uses the nearby player to start an interaction. It uses a saved player address to calculate the direction and does not check that address.
- **When it happens:** A different player comes near while the box still has the previous player in its saved slot.
- **Result in the game:** The hint box can turn toward the previous player.
- **Can a player see it:** Not known. The checks do not show this sequence in a retail stage.
- **How we know:** Source check, 1 December 2026. The retail code shows different player sources for the interaction and direction calculation. Retail references [Stage10: 27A18, 27BBC, 27BC4, 27C30, 27C40, 27C44, 27C68].
- **Type:** Other.

### A ground enemy can continue after a collision request fails

- **Location:** `GroundEnemyInitialize`, [src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589](../src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589).
- **What happens:** The setup routine sets up collision in three modes. It continues in the selected mode when a request for collision data fails.
- **When it happens:** The enemy has work data, but its collision request fails.
- **Result in the game:** Later enemy updates can run without collision data.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. A check of the original code shows the three requests and the continuation in each mode. Retail references [Stage00: 0x39F60, 0x39F88, 0x39FA4, 0x39FA8].
- **Type:** Missing check.

### A ground enemy can check a hit before it has collision data

- **Location:** `GroundEnemyHandleDamage`, [src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1717](../src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1717).
- **What happens:** The hit routine reads flags through the collision address. It checks for the other object after it reads those flags.
- **When it happens:** A mode-four enemy reaches the hit update after its collision setup fails.
- **Result in the game:** The hit or damage update can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the flag read before the check for another object. Retail references [Stage00: 0x3A7FC, 0x3A800, 0x3A804, 0x3A988, 0x3A98C].
- **Type:** Missing check.

### A push can make a ground enemy read missing collision data

- **Location:** `ObjectEEmi`, [src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L2103](../src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L2103).
- **What happens:** The push update has two paths that read collision flags. The two paths use the collision data without a check.
- **When it happens:** The collision request fails and the enemy reaches the push state.
- **Result in the game:** The push calculation can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the two flag reads and no check of the collision address. Retail references [Stage00: 0x3BDFC, 0x3BE00, 0x3BE14, 0x3BE18].
- **Type:** Missing check.

### An item monitor can select a different item from its placement setting

- **Location:** `ItemMonitorInitialize`, [src/STAGE/stg13_city_escape/item_monitor.c#L195](../src/STAGE/stg13_city_escape/item_monitor.c#L195).
- **What happens:** The monitor first converts the placement number to one unsigned byte. It checks the reduced value and cannot detect an original negative value.
- **When it happens:** The placement contains a number that does not fit in one unsigned byte.
- **Result in the game:** A value of minus one selects item 10. A value of 256 selects the first item.
- **Can a player see it:** Not known. The checks do not give a retail placement with such a value.
- **How we know:** Source check, 1 December 2026. The retail code converts the number before the range check. Checks of the two inputs show the selected entries. Retail references [Stage13: 30DC4, 30DD8, 30DDC, 30DF4].
- **Type:** Out-of-range value.

### A rival walker camera copies settings that it does not set

- **Location:** `RivalWalkerCameraExec`, [src/STAGE/stg20_tails_vs_eggman_1/stage_lifecycle.c#L1366](../src/STAGE/stg20_tails_vs_eggman_1/stage_lifecycle.c#L1366).
- **What happens:** The follow request leaves two flag bytes and four values unset. The camera copies all six values and then replaces the four trailing values.
- **When it happens:** The camera enters its first mode and the follow request succeeds.
- **Result in the game:** The camera replaces four values before use. The result of the two flag bytes is not known.
- **Can a player see it:** Not known. The checks do not show a visible result from the two flag bytes.
- **How we know:** Source check, 1 December 2026. The retail instructions show the copy and the later replacement of the four values. Retail references [Stage20: 0x0C, 0x1C, 0x1D]. Retail references [MAIN: 800C8604, 800C8624, 800C8664].
- **Type:** Uninitialized value.

### The rival walker camera can stop trying to start its follow mode

- **Location:** `RivalWalkerCameraExec`, [src/STAGE/stg20_tails_vs_eggman_1/stage_lifecycle.c#L1366](../src/STAGE/stg20_tails_vs_eggman_1/stage_lifecycle.c#L1366).
- **What happens:** The camera asks for the work it needs to follow the walker. It advances to its next mode even if that request fails.
- **When it happens:** The first follow request fails.
- **Result in the game:** The next updates do not try the same request again.
- **Can a player see it:** Not known. The checks do not show a normal game that reaches this failure.
- **How we know:** Source check, 1 December 2026. The retail code advances the mode after the request with no success check. Retail references [MAIN: 800C8598].
- **Type:** Missing check.

### The triple spring can use an invalid player slot

- **Location:** `UpdateTripleSpring`, [src/STAGE/stg13_city_escape/triple_spring.c#L111](../src/STAGE/stg13_city_escape/triple_spring.c#L111).
- **What happens:** The spring accepts all player numbers at or above zero and uses four slots. It only counts down the first two slots.
- **When it happens:** A collision gives the spring a player number of two or higher.
- **Result in the game:** Slots two and three can stay at 10. A higher number can write beyond the work data.
- **Can a player see it:** Not known. The normal two-player case works, and the checks do not show a higher player number during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the player check, the four slots, and the two counts that decrease. Retail references [Stage13: 22870, 229B4]. Retail references [MAIN: 80037F28, 80037F54].
- **Type:** Out-of-range value.

### Omochao can read before its random message list

- **Location:** `PlayRandomOmochaoMessage`, [src/STAGE/stg10_metal_harbor/omochao_dialogue_and_ribbon_collision.c#L302](../src/STAGE/stg10_metal_harbor/omochao_dialogue_and_ribbon_collision.c#L302).
- **What happens:** The random speech routine adds an offset to a starting message number. It checks the upper limit without rejecting a negative result.
- **When it happens:** Speech is available and the resulting message number is negative.
- **Result in the game:** The routine reads before the message list instead of using the default message.
- **Can a player see it:** Not known. The checks do not give a retail call with this input.
- **How we know:** Source check, 1 December 2026. The retail code checks only the upper limit before it selects a message. Retail references [Stage10: 3284C, 32850, 3286C, 32870].
- **Type:** Out-of-range value.

### Omochao can read before its fixed message list

- **Location:** `PlayOmochaoMessage`, [src/STAGE/stg10_metal_harbor/omochao_dialogue_and_ribbon_collision.c#L316](../src/STAGE/stg10_metal_harbor/omochao_dialogue_and_ribbon_collision.c#L316).
- **What happens:** The fixed speech routine checks the upper limit on the message number. It does not reject values below zero.
- **When it happens:** The message number is negative.
- **Result in the game:** The routine reads before the message list instead of using the default message.
- **Can a player see it:** Not known. The checks do not give a retail call with this input.
- **How we know:** Source check, 1 December 2026. The retail code checks only the upper limit before the list read. Retail references [Stage10: 328F4, 328F8, 32914, 32918].
- **Type:** Out-of-range value.

### A platform can change a missing collision shape before it creates its parts

- **Location:** `ObjectBlock`, [src/STAGE/stg37_cannons_core_rouge/block.c#L4](../src/STAGE/stg37_cannons_core_rouge/block.c#L4); `ObjectBlock2`, [src/STAGE/stg37_cannons_core_rouge/block2.c#L4](../src/STAGE/stg37_cannons_core_rouge/block2.c#L4).
- **What happens:** The platform asks for collision data. It reads the collision address from the task and changes the shape before it creates a child task.
- **When it happens:** The platform exists but its collision request fails.
- **Result in the game:** The setup can read through an invalid address before it starts the child tasks.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the unchecked request and the change to the parent shape. Retail references [MAIN: 0x2C, 0x0C].
- **Type:** Missing check.

### A ground enemy can use a task that the game marks for removal

- **Location:** `GroundEnemyInitialize`, [src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589](../src/OBJECT/shared/enemy/ground/textured_ground_enemy.c#L1589).
- **What happens:** If the game cannot get enemy work data, the work routine marks the task for removal and gives back zero. The caller still starts collision setup with that task.
- **When it happens:** The enemy work request fails.
- **Result in the game:** The game can continue to set up a task that it will remove. It can also use missing enemy data.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. EnemyAllocWork calls FreeTask on failure. FreeTask marks the task for removal in an update after that. The retail setup then starts collision setup without a check. Retail references [Stage00: 39F24, 39F34, 39F60, 39F88, 39FA4]. Retail references [MAIN: 80018D48, 80018D5C, 80018CA0, 80018CB0].
- **Type:** Missing check.

### A tilted Enemy Uni can start with missing collision or enemy work data

- **Location:** `EnemyUniTiltedChildInit`, [src/STAGE/stg47_pyramid_race/e_uni.c#L611](../src/STAGE/stg47_pyramid_race/e_uni.c#L611); `EnemyUniExpandingChildInit`, [src/STAGE/stg47_pyramid_race/e_uni.c#L770](../src/STAGE/stg47_pyramid_race/e_uni.c#L770).
- **What happens:** The child reads collision flags even if collision setup fails. If the enemy work request fails, setup continues after the game marks the child for removal.
- **When it happens:** Either the collision request fails, or the separate enemy work request fails after collision setup works.
- **Result in the game:** The setup can use an invalid address in either case.
- **Can a player see it:** Not known. The checks do not show either failure during play.
- **How we know:** Source check, 1 December 2026. The original code shows the unchecked collision flag access and the unchecked write after the work request. Retail references [Stage47: 54094, 540B4, 547C0, 547E0]. Retail references [MAIN: 540D8, 0xEC, 540EC, 80018D48, 80018D5C, 54804, 54810].
- **Type:** Missing check.

### GetTankSidePosition does not return a value

- **Location:** `GetTankSidePosition`, [src/STAGE/stg24_eternal_engine/o_tank.c#L76](../src/STAGE/stg24_eternal_engine/o_tank.c#L76).
- **What happens:** The function must return a number. The code ends without setting a return value.
- **When it happens:** Each time the function runs.
- **Result in the game:** No visible result. The two callers do not use the return value.
- **Can a player see it:** No. The callers discard the value.
- **How we know:** Source check, 1 December 2026. A source check on 25 November 2026 shows the missing return value. The original check notes give 25 November 2026.
- **Type:** Missing return value.

### Large meteor compares an unset task value

- **Location:** `ObjectMeteobigExec`, [src/STAGE/stg32_meteor_herd/large_meteor.c#L142](../src/STAGE/stg32_meteor_herd/large_meteor.c#L142).
- **What happens:** The meteor skips the contact loop when there are no contacts. The code then compares the task value that the loop sets when there is a contact.
- **When it happens:** The large meteor update finds zero contacts.
- **Result in the game:** The empty contact path does not read through the address. It also skips the mode change.
- **Can a player see it:** No. The comparison cannot make the empty contact path change modes or read a task.
- **How we know:** Source check, 1 December 2026. The retail path reads the contact count again and gets the same zero value.
- **Type:** Uninitialized value.

### Water wave update moves its output address before the array

- **Location:** `WaterWaveUpdate`, [src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34](../src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34); `WaterWaveUpdate`, [src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34](../src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34); `WaterWaveUpdate`, [src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34](../src/STAGE/stg10_metal_harbor/metal_harbor_water.c#L34).
- **What happens:** When the first wave sample expires, the update moves the output address to a position before the first entry. It moves the address back before the next access.
- **When it happens:** The first sample expires during the water wave update.
- **Result in the game:** No visible result from the address movement. The loop uses it only after it moves back.
- **Can a player see it:** No. The code does not access a sample before the array.
- **How we know:** Source check, 1 December 2026. The two retail stage copies show the movement before the array and the advance before the next access.
- **Type:** Out-of-range value.

### Short deck wave update moves its address before the array

- **Location:** `ShortDeckUpdateWaterWaves`, [src/STAGE/stg51_deck_race/short_deck_update_water_waves.c#L24](../src/STAGE/stg51_deck_race/short_deck_update_water_waves.c#L24).
- **What happens:** The update moves the output address back when the first sample expires. The loop advances it before the next access.
- **When it happens:** The first sample expires during the short deck wave update.
- **Result in the game:** No visible result from the temporary address value. The update does not access a sample before the array.
- **Can a player see it:** No. The address returns to the array before the code uses it.
- **How we know:** Source check, 1 December 2026. The matching retail update shows the two pointer movements.
- **Type:** Out-of-range value.

### Stage grid waves move the destination before the array

- **Location:** `UpdateStageGridWaves`, [src/STAGE/stg20_tails_vs_eggman_1/grid_wave.c#L26](../src/STAGE/stg20_tails_vs_eggman_1/grid_wave.c#L26).
- **What happens:** The update moves the destination back by one record when the first wave expires. It restores the address before it uses it again.
- **When it happens:** The first wave expires during the stage background update.
- **Result in the game:** No visible result from the movement. The code does not access a wave through the address outside the array.
- **Can a player see it:** No. The next access occurs after the loop restores the address.
- **How we know:** Source check, 1 December 2026. The retail background callback reaches the update. The retail code subtracts from the pointer and then adds the same value.
- **Type:** Out-of-range value.

### Iron Gate spotlight routine leaves its return value unset

- **Location:** `CreateIronGateLightBomb`, [src/STAGE/stg11_iron_gate/stage.c#L238](../src/STAGE/stg11_iron_gate/stage.c#L213); `CreateLightBomb`, [src/STAGE/stg27_lost_colony/stage.c#L313](../src/STAGE/stg27_lost_colony/stage.c#L288); `RequestLightBombSpotlight`, [src/STAGE/stg55_lost_colony_2p/stage.c#L217](../src/STAGE/stg55_lost_colony_2p/stage.c#L217); `AllocateStageSpotlight`, [src/STAGE/stg58_iron_gate_2p/stage.c#L275](../src/STAGE/stg58_iron_gate_2p/stage.c#L249).
- **What happens:** The routine finishes without setting a return value. The reconstruction gives it a numeric return type because the original source type is unknown.
- **When it happens:** The stage invokes its installed Iron Gate spotlight routine.
- **Result in the game:** No visible result from the value at the known call sites. All 114 replace it immediately.
- **Can a player see it:** No. Every identified caller overwrites the value before it can use it.
- **How we know:** Source check, 1 December 2026. A retail code audit checks the callback and 114 indirect call sites across the main game and stage modules.
- **Type:** Missing return value.

### The pursuit effect does not set a return value

- **Location:** `PursuitEffectCreate`, [src/STAGE/shared/effects/sprites/pursuit_effect.c#L17](../src/STAGE/shared/effects/sprites/pursuit_effect.c#L17).
- **What happens:** The code checks for a missing parent task. On this path, it exits without setting a result, and the input null value remains in its place.
- **When it happens:** The pursuit effect creation function receives no parent task.
- **Result in the game:** No visible result. The direct callers in Hot Shot and Flying Dog discard the returned value.
- **Can a player see it:** No. The identified callers discard the result.
- **How we know:** Source check, 1 December 2026. The retail branches exit without setting a result. Comparison with the matching builds shows the sequence in the two modules.
- **Type:** Missing return value.

### The Green Forest vine skips a link loop

- **Location:** `KaramiPoseLinks`, [src/STAGE/stg03_green_forest/o_karami.c#L128](../src/STAGE/stg03_green_forest/o_karami.c#L128).
- **What happens:** The code sets the link index to zero. The loop requires a negative index before it advances the two child links.
- **When it happens:** The vine code reaches this part of the pose update.
- **Result in the game:** No visible result from this loop. The loop never advances either child link.
- **Can a player see it:** No. The loop body cannot run with its initial index.
- **How we know:** Source check, 1 December 2026. The retail comparison tests for an index below zero. The two retail stage copies have the same instructions, and a build without the loop is shorter. Retail references [stg03D: +250, +270].
- **Type:** Other.

### The rolling vine skips a link loop

- **Location:** `RoltutaTPoseLinks`, [src/STAGE/stg03_green_forest/rolling_vine_lifecycle.c#L134](../src/STAGE/stg03_green_forest/rolling_vine_lifecycle.c#L134).
- **What happens:** The code sets the link index to zero. The loop requires a negative index before it advances the two child chains.
- **When it happens:** The rolling vine reaches this part of the pose update.
- **Result in the game:** No visible result from this loop. The loop never advances either child chain.
- **Can a player see it:** No. The loop body cannot run with its initial index.
- **How we know:** Source check, 1 December 2026. The retail instructions set the index to zero and test it for a negative value. A build without the loop is shorter.
- **Type:** Other.

### Stage box setup can stop on an invalid shadow marker

- **Location:** `CalcStageBoxCorners`, [src/STAGE/stg39_mission_street_2p/stage_box_placement.c#L47](../src/STAGE/stg39_mission_street_2p/stage_box_placement.c#L47).
- **What happens:** The function reads the word after the shadow vertices once. If the word is invalid, the loop checks the same word again without reading a new one.
- **When it happens:** The shadow vertex data has an incorrect end marker.
- **Result in the game:** The game can stop while it calculates the box corners.
- **Can a player see it:** No. The supplied retail shadow data has the correct marker.
- **How we know:** Source check, 1 December 2026. The retail loop repeats its comparison without a load. The retail shadow model contains eight vertices followed by the expected end marker.
- **Type:** Missing check.

### The stage hue can read past its color table

- **Location:** `CalcStageHueColor`, [src/STAGE/stg36_cannons_core_tails/rel_entry.c#L1837](../src/STAGE/stg36_cannons_core_tails/rel_entry.c#L1836).
- **What happens:** The hue check permits values below 360. Hues from 357 to below 360 can select an entry past the end of the color table.
- **When it happens:** The function receives a hue that selects entry 90 of the 90-entry table.
- **Result in the game:** The color calculation can use part of adjacent text as a color.
- **Can a player see it:** No. The identified retail call supplies values that select only valid entries.
- **How we know:** Source check, 1 December 2026. The retail code checks the hue before the table lookup. The retail data shows where the palette ends and the text starts.
- **Type:** Out-of-range value.

### The Carkaz box draw can stop on an invalid end marker

- **Location:** `DrawCarkazBoxModifier`, [src/STAGE/stg17_mission_street/o_carkaz.c#L41](../src/STAGE/stg17_mission_street/o_carkaz.c#L41).
- **What happens:** The draw code reads the end marker once. If the marker has an incorrect value, the loop checks it again without a new read.
- **When it happens:** The box vertex data has an incorrect end marker.
- **Result in the game:** The game can stop while it draws the box modifier.
- **Can a player see it:** No. The retail box data has the correct marker.
- **How we know:** Source check, 1 December 2026. The retail code repeats the test on the same word. The retail model contains eight vertices followed by the expected end marker.
- **Type:** Missing check.

### The light bomb spotlight request does not set a result

- **Location:** `RequestLightBombSpotlight`, [src/STAGE/stg55_lost_colony_2p/stage.c#L217](../src/STAGE/stg55_lost_colony_2p/stage.c#L217).
- **What happens:** The spotlight factory routine reaches its end without setting a result. An earlier value remains in the position for the result.
- **When it happens:** Stage 55 calls the installed spotlight factory routine.
- **Result in the game:** No visible result from the returned value. The identified callers replace it immediately.
- **Can a player see it:** No. All 114 identified callers replace the result.
- **How we know:** Source check, 1 December 2026. The retail factory and the matching build leave the value unchanged. The check of each caller includes the instruction after the call.
- **Type:** Missing return value.

### Pursuit effects scale X speed twice

- **Location:** `PursuitEffectUpdate`, [src/STAGE/shared/effects/sprites/pursuit_effect.c#L61](../src/STAGE/shared/effects/sprites/pursuit_effect.c#L61).
- **What happens:** The tracking update scales the X, Y, and X speed components in that order. The update then replaces all three speed components with new steering values.
- **When it happens:** The pursuit effect actively tracks a target and the game is not paused.
- **Result in the game:** No visible result from the incorrect scaling. The next stores replace the scaled values.
- **Can a player see it:** No. The final steering values replace all three components.
- **How we know:** Source check, 1 December 2026. The retail stores show the repeated X write and the three replacement writes. The Flying Dog routine uses the same sequence.
- **Type:** Other.

### Final Rush repeats ring routine setup

- **Location:** `LoadFinalRushStage`, [src/STAGE/stg30_final_rush/background_controller.c#L1588](../src/STAGE/stg30_final_rush/background_controller.c#L1588); `MissionStreetInit`, [src/STAGE/stg17_mission_street/stage_lifecycle.c#L96](../src/STAGE/stg17_mission_street/stage_lifecycle.c#L96).
- **What happens:** The stage checks the ring scatter routine and sets it if the task has no ring scatter routine. The stage repeats this check and assignment before it checks the item routine.
- **When it happens:** The stage runs its routine setup.
- **Result in the game:** No visible result. The second guard leaves the same ring routine in place.
- **Can a player see it:** No. The repeated check does not change the routine.
- **How we know:** Source check, 1 December 2026. The two retail checks and stores use the same callback slot. The following retail item check uses a different slot.
- **Type:** Other.

### A time switch returns an address to expired temporary storage

- **Location:** `ClampTimeSwitchPointToRadius`, [src/STAGE/shared/gate/switches/time_switch.c#L22](../src/STAGE/shared/gate/switches/time_switch.c#L22).
- **What happens:** The projection function puts its result in storage that belongs to the current call. It returns an address to this storage after it releases that storage.
- **When it happens:** The switch tilt function calls the projection helper.
- **Result in the game:** No visible result in this retail call. The caller copies the three coordinates immediately, before another call can reuse the storage.
- **Can a player see it:** No. The sole direct caller reads the values immediately after the return.
- **How we know:** Source check, 1 December 2026. The retail exit releases the stack storage before it returns the pointer. The caller copies all three words with no other call in between. Retail references [Stage35: 0x14, 0x88].
- **Type:** Other.

### A circular particle burst can divide by zero

- **Location:** `FlutterParticleEmitCircle`, [src/STAGE/stg00_basic_test/fading_phase_particle.c#L137](../src/STAGE/stg00_basic_test/fading_phase_particle.c#L137).
- **What happens:** The emitter divides a full turn by the particle count to calculate the angular step. It does this before it checks the count or starts the emission loop.
- **When it happens:** A caller supplies a count of zero for a circular burst.
- **Result in the game:** The angle step calculation can give an invalid result.
- **Can a player see it:** No. The identified timed burst calls supply positive counts.
- **How we know:** Source check, 1 December 2026. The retail routine divides by the supplied count before the loop. The recovered callers use positive constants. Retail references [Stage00: 65536].
- **Type:** Missing check.

### A circular particle burst can exceed its counter range

- **Location:** `FlutterParticleEmitCircle`, [src/STAGE/stg00_basic_test/fading_phase_particle.c#L137](../src/STAGE/stg00_basic_test/fading_phase_particle.c#L137).
- **What happens:** The emitter uses a counter that resets to zero after 255. It compares that counter with the full particle count.
- **When it happens:** A caller supplies a particle count above 255.
- **Result in the game:** The counter cannot reach the requested count, so the loop can continue after it should stop.
- **Can a player see it:** No. The identified timed burst calls supply small counts within the counter range.
- **How we know:** Source check, 1 December 2026. The retail loop limits the counter to eight bits after each increase. The comparison uses the full input count.
- **Type:** Out-of-range value.

### Stage cleanup disables fog twice

- **Location:** `FogGCManagerFree`, [src/STAGE/stg46_dry_lagoon_2p/fog_gc_data_init.c#L41](../src/STAGE/stg46_dry_lagoon_2p/fog_gc_data_init.c#L41).
- **What happens:** The cleanup calls the fog disable function twice. Each call writes zero to the same setting.
- **When it happens:** The stage runs this cleanup, even if it has no effect task.
- **Result in the game:** No visible result. The two writes leave fog disabled before the game applies the fog setting.
- **Can a player see it:** No. The extra call makes no further change to the fog setting.
- **How we know:** Source check, 1 December 2026. The compiled cleanup calls the same function twice in sequence. The called function clears the fog setting. Retail references [Stage46: 11D24, 11D28]. Retail references [MAIN: 8011C2BC, 11D2C].
- **Type:** Other.

### The time switch returns a point from temporary storage

- **Location:** `ClampTimeSwitchPointToRadius`, [src/STAGE/shared/gate/switches/time_switch.c#L22](../src/STAGE/shared/gate/switches/time_switch.c#L22); `ClampTimeSwitchPointToRadius`, [src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L297](../src/STAGE/stg38_cannons_core_knuckles/cc_switch.c#L297).
- **What happens:** The function calculates a point in its temporary storage. It returns the address of that point after the storage is no longer valid by C rules.
- **When it happens:** The time switch update limits a point to the switch radius.
- **Result in the game:** The code check shows no visible result. The retail update immediately copies the three coordinates.
- **Can a player see it:** No. The checked retail caller copies the coordinates immediately after the function returns.
- **How we know:** Source check, 1 December 2026. The compiled function returns an address in its own temporary storage. The caller reads all three coordinates immediately. Retail references [Stage37: 0x14].
- **Type:** Other.

### Route cleanup clears one field twice

- **Location:** `CollectiblePathDestroy`, [src/STAGE/stg59_death_chamber_2p/emerald.c#L569](../src/STAGE/stg59_death_chamber_2p/emerald.c#L569).
- **What happens:** The cleanup writes zero to an address field. It writes the same value to that field a second time.
- **When it happens:** Each time cleanup reaches the normal address clear.
- **Result in the game:** No visible result. The second write leaves the field in the same state.
- **Can a player see it:** No. The two writes put the same value in the same field.
- **How we know:** Source check, 1 December 2026. The retail code shows the two writes to the same part of the task data.
- **Type:** Other.

### An expired grid wave can move the record address before the first entry

- **Location:** `UpdateStageGridWaves`, [src/STAGE/stg20_tails_vs_eggman_1/grid_wave.c#L26](../src/STAGE/stg20_tails_vs_eggman_1/grid_wave.c#L26).
- **What happens:** The update moves its destination address back one entry when it removes an expired wave. For the first entry, that address goes before the list. The next increase returns the address to the first entry.
- **When it happens:** The first wave expires.
- **Result in the game:** No visible result follows from the temporary address change alone.
- **Can a player see it:** No. The code does not use the address before it moves it back to the first entry.
- **How we know:** Source check, 1 December 2026. The retail expiry path shows the decrease and the later increase of the address.
- **Type:** Other.

## Bosses

### Boss setup can release an unset movement address

- **Location:** `AllocateBossTaskWork`, [src/boss/boss_finalhazard/boss_work_allocation.c#L11](../src/boss/boss_finalhazard/boss_work_allocation.c#L11); `AllocateBossTaskWork`, [src/boss/boss_biolizard/boss_auxiliary_setup.c#L10](../src/boss/boss_biolizard/boss_auxiliary_setup.c#L10).
- **What happens:** The boss setup can request motion without requesting movement. If the motion request fails, the code tries to free a movement address that it does not set.
- **When it happens:** The Last Boss 2 motion allocation fails during auxiliary work setup.
- **Result in the game:** The code can send an invalid address to the memory release function.
- **Can a player see it:** Not known. No gameplay test shows the allocation failure.
- **How we know:** Source check, 1 December 2026. The retail code skips movement setup and then calls syFree on the failure path.
- **Type:** Uninitialized value.

### Pursuit model can draw with unset angles

- **Location:** `BL2PursuitDisp`, [src/boss/boss_finalhazard/pursuit_tasks.c#L629](../src/boss/boss_finalhazard/pursuit_tasks.c#L629).
- **What happens:** The draw function skips two angle assignments when the camera list has no first entry. It then uses the angle values to draw the model.
- **When it happens:** The model is far enough to use this draw path, and the first camera slot is empty.
- **Result in the game:** The model can draw with an incorrect rotation.
- **Can a player see it:** Not known. No game test combines the necessary distance with no first camera entry.
- **How we know:** Source check, 1 December 2026. The matching draw function reads the angles on a path that skips the two assignments.
- **Type:** Uninitialized value.

### Big Bogy point rotation can use an unset angle

- **Location:** `RotateBigBogyArenaPoint`, [src/boss/boss_bigbogy/arena_geometry.c#L146](../src/boss/boss_bigbogy/arena_geometry.c#L146); `RotateBigBogyArenaPoint`, [src/boss/boss_bigbogy/arena_geometry.c#L146](../src/boss/boss_bigbogy/arena_geometry.c#L146); `RotateBigBogyArenaPoint`, [src/boss/boss_bigbogy/arena_geometry.c#L146](../src/boss/boss_bigbogy/arena_geometry.c#L146).
- **What happens:** The function skips the angle assignments if it cannot find the boss. It uses the unset angle to rotate the point and calculate the heading.
- **When it happens:** The arena point function runs before it can find the boss or after the boss task ends.
- **Result in the game:** The function can return an incorrect position or heading.
- **Can a player see it:** Not known. No test shows a call without the boss during play.
- **How we know:** Source check, 1 December 2026. The retail null branch skips the assignments. The boss constructor sets the boss pointer before its own call.
- **Type:** Uninitialized value.

### Big Bogy camera setup can give the caller a task that the game removes

- **Location:** `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152); `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152).
- **What happens:** If the setup has no parent task, it gives back zero. If it cannot get movement data, it gives back zero. If it cannot get a path record, it gives back the child task address after it marks the child for removal.
- **When it happens:** The path camera cannot get its path record after it creates the child and gets movement data.
- **Result in the game:** The caller gets the address of a child task that the game removes.
- **Can a player see it:** Not known. No test shows what the player sees when the path record request fails.
- **How we know:** Source check, 1 December 2026. The retail code has separate paths for a missing parent, missing movement data, and a missing path record. Only the last path gives the child task address.
- **Type:** Missing return value.

### Big Bogy cameras can use an empty child address

- **Location:** `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152); `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257); `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152); `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257).
- **What happens:** The path camera and interval camera ask for a child task. Each function reads the child's work data without checking the result.
- **When it happens:** Child task allocation fails during setup of either Big Bogy camera.
- **Result in the game:** The camera setup can try to read an invalid address.
- **Can a player see it:** Not known. No live test shows child allocation failure on these paths.
- **How we know:** Source check, 1 December 2026. The retail callers load the work data immediately after CreateChildTask. That function can return an empty pointer.
- **Type:** Missing check.

### Big Bogy cameras copy fields that setup does not set

- **Location:** `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152); `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257); `CreateBigBogyPathCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L152](../src/boss/boss_bigbogy/shadow_followup.c#L152); `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257).
- **What happens:** The camera setup copies the complete camera data after allocation succeeds. The copy includes two angle components, three direction components and a distance that setup does not set.
- **When it happens:** The path camera or interval camera completes allocation and copies the camera data.
- **Result in the game:** The new camera can receive incorrect angle, direction or distance values.
- **Can a player see it:** Not known. No test traces the copied values to a visible effect.
- **How we know:** Source check, 1 December 2026. The retail camera copy reads all six fields from the partially set data.
- **Type:** Uninitialized value.

### Big Bogy interval camera can return a task marked for deletion

- **Location:** `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257); `CreateBigBogyIntervalCamera`, [src/boss/boss_bigbogy/shadow_followup.c#L257](../src/boss/boss_bigbogy/shadow_followup.c#L257).
- **What happens:** The function does not set a return value on some error paths. A missing parent leaves an empty address. If another allocation fails, FreeTask can schedule the child for deletion and leave the child address as the result.
- **When it happens:** The interval camera has no parent, or its setup fails after it creates a child.
- **Result in the game:** The caller can get an empty address or a child that the game will delete.
- **Can a player see it:** Not known. No live test shows the result of these failures.
- **How we know:** Source check, 1 December 2026. The retail branches share a return. FreeTask leaves the child address in the return value.
- **Type:** Missing return value.

### Big Bogy angle effect omits the return value for a missing parent

- **Location:** `CreateBigBogyAngleEffect`, [src/boss/boss_bigbogy/shadow_followup.c#L352](../src/boss/boss_bigbogy/shadow_followup.c#L352); `CreateBigBogyAngleEffect`, [src/boss/boss_bigbogy/shadow_followup.c#L352](../src/boss/boss_bigbogy/shadow_followup.c#L352).
- **What happens:** The function returns without setting a value when it receives no parent. The retail code leaves the empty parent address as the result.
- **When it happens:** The game requests a Big Bogy angle effect without a parent task.
- **Result in the game:** The caller receives an empty address on this path. No test shows a visible result.
- **Can a player see it:** Not known. No live test shows a call without a parent.
- **How we know:** Source check, 1 December 2026. The retail no-parent branch bypasses the explicit return. The allocation failure branches set an empty return value directly.
- **Type:** Missing return value.

### Last Boss 1 angle search can return the input angle

- **Location:** `BL1GetAngleSector`, [src/boss/boss_biolizard/child_effects.c#L740](../src/boss/boss_biolizard/child_effects.c#L740).
- **What happens:** The function tests the angle against a list of strict limits. If the angle passes none of the tests, the function returns without assigning a sector. The two callers then use the last byte of the angle as the sector number.
- **When it happens:** The angle after masking is 65535, so it reaches the end of the search.
- **Result in the game:** The two callers receive a sector number of 255. The gameplay effect is unknown.
- **Can a player see it:** Not known. No live test shows this angle on the search path.
- **How we know:** Source check, 1 December 2026. The retail function retains the input angle on its last return. The two retail callers use only the last byte.
- **Type:** Missing return value.

### Bogy sandglass cannot use its translucent collision fallback

- **Location:** `UpdateBogySandglassPlayerCollision`, [src/boss/boss_bigbogy/o_sandglass.c#L471](../src/boss/boss_bigbogy/o_sandglass.c#L471).
- **What happens:** The code compares the same mode to zero and three. The alternative collision call requires the two tests to succeed.
- **When it happens:** The function considers the collision path for a translucent Bogy sandglass.
- **Result in the game:** The game cannot make the alternative collision call. The opaque path can register collision.
- **Can a player see it:** Not known. The code check shows the incorrect condition, and no test shows a visible result.
- **How we know:** Source check, 1 December 2026. The retail code loads the mode once and requires the two equality tests before it calls the fallback.
- **Type:** Other.

### Boss collision child can return without setting its task address

- **Location:** `BossCollisionChildCreate`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12); `BossCollisionChildCreate`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12); `BossCollisionChildCreate`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12); `BossCollisionChildCreate`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L12).
- **What happens:** The function exits without setting a return value when it has no parent task. The two allocation failure paths explicitly return an empty address.
- **When it happens:** The Big Foot, Hot Shot or Flying Dog child setup receives no parent.
- **Result in the game:** The function leaves the incoming empty parent address as the result.
- **Can a player see it:** Not known. The known boss setup routines supply their own tasks as parents.
- **How we know:** Source check, 1 December 2026. The three matching retail functions skip the result assignment on the branch for no parent task.
- **Type:** Missing return value.

### Boss collision reset can read an unset damage template

- **Location:** `BossCollisionChildReset`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58); `BossCollisionChildReset`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58); `BossCollisionChildReset`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58); `BossCollisionChildReset`, [src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58](../src/OBJECT/shared/enemy/boss/boss_collision_attachment.c#L58).
- **What happens:** The reset function selects a damage template for collision kinds zero through two. Other kind values bypass those assignments. The code then reads from the template address.
- **When it happens:** A Big Foot, Hot Shot or Flying Dog collision child has a kind outside zero through two.
- **Result in the game:** The game can try to read an incorrect damage template address.
- **Can a player see it:** Not known. The known creators set valid kinds, and no live test shows an invalid kind.
- **How we know:** Source check, 1 December 2026. The three matching retail functions bypass all three assignments before they read from the address.
- **Type:** Uninitialized value.

### Egg Golem debris pieces use the same pitch

- **Location:** `GolemCreateJointDebris`, [src/boss/boss_golemeggman/limbs.c#L593](../src/boss/boss_golemeggman/limbs.c#L593).
- **What happens:** The code gets a random number and changes it to a fraction below one. It converts the fraction to an integer, which is always zero. The call changes the state of the random number generator.
- **When it happens:** The active Egg Golem update requests debris from a joint and the motion, count, chance and allocation checks succeed.
- **Result in the game:** Every piece created by this calculation uses the same pitch.
- **Can a player see it:** Not known. No live test verifies a visible difference in the debris.
- **How we know:** Source check, 1 December 2026. The retail code converts the fraction to an integer before it calls njSin. The retail rand function supplies the original random value.
- **Type:** Other.

### Egg Golem breakup can use a missing child task

- **Location:** `GolemWeakBreak`, [src/boss/boss_golemeggman/limbs.c#L214](../src/boss/boss_golemeggman/limbs.c#L214).
- **What happens:** The breakup creates three pieces. For each piece, it reads work data through the child address without checking the result.
- **When it happens:** Child task allocation or child work allocation fails during the Egg Golem breakup.
- **Result in the game:** The breakup can try to read work data at an invalid address.
- **Can a player see it:** Not known. No live test shows this allocation failure during breakup.
- **How we know:** Source check, 1 December 2026. The child creation call immediately precedes the work data read. Retail task creation can return an empty pointer. Retail references [MAIN: 0xAC, 0x34, 0x64].
- **Type:** Missing check.

### Last Boss 1 child pool can return without setting its result

- **Location:** `CreateBL1ChildPool`, [src/boss/boss_biolizard/child_effects.c#L1101](../src/boss/boss_biolizard/child_effects.c#L1101).
- **What happens:** The child pool function exits without assigning an address when it has no parent. The retail code leaves the empty parent address as its return value.
- **When it happens:** The game requests a Last Boss 1 child pool without a parent task.
- **Result in the game:** The caller receives an empty address on this path.
- **Can a player see it:** Not known. No live test shows a child pool request without a parent.
- **How we know:** Source check, 1 December 2026. The retail path for no parent task omits the assignment. The two allocation failure paths explicitly set an empty result.
- **Type:** Missing return value.

### Glyph display can pass an unset sequence

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341).
- **What happens:** The glyph setup sets a sequence for kinds zero through two. For other kinds, the code gives the child setup routine an unset sequence address.
- **When it happens:** The glyph setup receives a kind outside zero through two.
- **Result in the game:** The setup routine can receive an address that the setup did not set.
- **Can a player see it:** Not known. The known retail callers supply valid kinds.
- **How we know:** Source check, 1 December 2026. The retail range tests skip the sequence assignments before the call to ChildSequenceCreate.
- **Type:** Uninitialized value.

### Glyph display can return without setting a task result

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341).
- **What happens:** The function exits without assigning a task address if it has no parent task. An immediate allocation failure explicitly sets an empty address instead.
- **When it happens:** The glyph display setup receives no parent task.
- **Result in the game:** The function leaves the empty parent address as its result.
- **Can a player see it:** Not known. All three checked callers pass the active boss task.
- **How we know:** Source check, 1 December 2026. The retail path for no parent task bypasses all result assignments. The immediate allocation failure branch explicitly clears the result.
- **Type:** Missing return value.

### Glyph display can return a task after sequence setup fails

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341).
- **What happens:** The code schedules the child task for deletion when sequence setup fails. It then returns without assigning a result, so the caller receives the child address.
- **When it happens:** ChildSequenceCreate returns zero.
- **Result in the game:** The caller can receive a task that the game will delete.
- **Can a player see it:** Not known. No live test shows the effect of this sequence failure.
- **How we know:** Source check, 1 December 2026. The retail sequence failure calls FreeTask and branches directly to the return. FreeTask leaves the child pointer as the result.
- **Type:** Missing return value.

### Glyph display can return a task after row setup fails

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341).
- **What happens:** The code schedules the child task for deletion when row setup fails. It then ends without setting a result, so the caller receives the child address.
- **When it happens:** ChildRowCreate returns zero.
- **Result in the game:** The caller then gets the address of the child task.
- **Can a player see it:** Not known. No live test shows the effect of this row failure.
- **How we know:** Source check, 1 December 2026. The retail row failure calls FreeTask and branches directly to the return. FreeTask leaves the child pointer as the result.
- **Type:** Missing return value.

### Glyph display can return a task after strip setup fails

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341).
- **What happens:** The code schedules the child task for deletion when strip setup fails. It then returns without assigning a result, so the caller receives the child address.
- **When it happens:** ChildStripCreate returns zero.
- **Result in the game:** The caller can receive a task that the game will delete.
- **Can a player see it:** Not known. No live test shows the effect of this strip failure.
- **How we know:** Source check, 1 December 2026. The retail strip failure calls FreeTask and branches directly to the return. FreeTask leaves the child pointer as the result.
- **Type:** Missing return value.

### Big Foot glyph setup can use an unset sequence or return a deleted task

- **Location:** `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341); `CreateGroboGlyphDisplay`, [src/boss/boss_flyingdog/glyph_display.c#L340](../src/boss/boss_flyingdog/glyph_display.c#L340); `CreateGroboGlyphDisplay`, [src/boss/boss_hotshot/glyph_display.c#L340](../src/boss/boss_hotshot/glyph_display.c#L340); `GlyphDisplayCreate`, [src/boss/boss_bigfoot/glyph_display.c#L341](../src/boss/boss_bigfoot/glyph_display.c#L341); `CreateGroboGlyphDisplay`, [src/boss/boss_flyingdog/glyph_display.c#L340](../src/boss/boss_flyingdog/glyph_display.c#L340); `CreateGroboGlyphDisplay`, [src/boss/boss_hotshot/glyph_display.c#L340](../src/boss/boss_hotshot/glyph_display.c#L340).
- **What happens:** The function can pass an unset sequence for an invalid kind. It leaves the empty parent as the result on one path. Three setup failure paths return the child after the code schedules its deletion.
- **When it happens:** A Big Foot glyph request has no parent, has an invalid kind, or has a setup failure after task creation.
- **Result in the game:** The caller can receive an empty address or a child that the game will delete. An invalid kind can give the setup routine an unset sequence.
- **Can a player see it:** Not known. The known Big Foot caller uses kind zero, and no test shows a visible result from a setup failure.
- **How we know:** Source check, 1 December 2026. The matching retail constructor and caller show that the caller saves the result. Retail FreeTask leaves the child pointer as the result.
- **Type:** Other.

### Big Bogy arena wave can return without setting its result

- **Location:** `CreateBigBogyArenaWave`, [src/boss/boss_bigbogy/arena_wave.c#L275](../src/boss/boss_bigbogy/arena_wave.c#L275); `CreateBigBogyArenaWave`, [src/boss/boss_bigbogy/arena_wave.c#L275](../src/boss/boss_bigbogy/arena_wave.c#L275).
- **What happens:** The wave setup returns early without assigning a task address when it has no parent task. The two allocation failure paths explicitly return an empty address.
- **When it happens:** A Big Bogy arena wave request has no parent task.
- **Result in the game:** The function leaves the empty parent address as its result.
- **Can a player see it:** Not known. No live test records a request without a parent.
- **How we know:** Source check, 1 December 2026. The retail branch reaches the return before allocation and skips the success assignment.
- **Type:** Missing return value.

### Last Boss 1 motion preview looks up names outside its table

- **Location:** `BL1DebugMotion`, [src/boss/boss_biolizard/boss_controller.c#L1780](../src/boss/boss_biolizard/boss_controller.c#L1735).
- **What happens:** The preview cycles through motion indices up to 25. It uses the full index to look up a name in a table with 19 entries.
- **When it happens:** The mode 14 preview timer advances to an index from 19 through 25.
- **Result in the game:** The preview can pass data outside the name table to its text function.
- **Can a player see it:** Not known. No live test records a preview lookup outside the table.
- **How we know:** Source check, 1 December 2026. The retail preview passes the fetched word directly to the formatter. Index 19 reads the first word after the table.
- **Type:** Out-of-range value.

### Big Bogy breath emitter can return without setting its task result

- **Location:** `CreateBigBogyBreathEmitter`, [src/boss/boss_bigbogy/arena_projectile.c#L820](../src/boss/boss_bigbogy/arena_projectile.c#L820); `CreateBigBogyBreathEmitter`, [src/boss/boss_bigbogy/arena_projectile.c#L820](../src/boss/boss_bigbogy/arena_projectile.c#L820).
- **What happens:** The emitter setup ends without setting its task result if it has no parent task. If it cannot get the task or its work data, it gives back zero.
- **When it happens:** A Big Bogy breath emitter request has no parent task.
- **Result in the game:** The function leaves the empty parent address as its result.
- **Can a player see it:** Not known. No live test records an emitter request without a parent.
- **How we know:** Source check, 1 December 2026. The retail no-parent path goes directly to the return. The code sets zero on each of the two allocation failure paths.
- **Type:** Missing return value.

### Last Boss 1 camera can return a task after setup fails

- **Location:** `CreateBL1CameraControl`, [src/boss/boss_biolizard/camera.c#L395](../src/boss/boss_biolizard/camera.c#L395).
- **What happens:** The setup routine schedules the child task for deletion if it cannot allocate camera work. It returns without replacing the address to that child. Two paths before this allocation give an empty address to the caller.
- **When it happens:** Camera work allocation fails after the child task creation succeeds.
- **Result in the game:** The caller can get a child address for a task the game will delete.
- **Can a player see it:** Not known. No live test records the camera work allocation failure.
- **How we know:** Source check, 1 December 2026. Retail FreeTask changes the task to schedule deletion and leaves the child pointer. The constructor returns without assigning a new result. Retail references [main: 80071AE0].
- **Type:** Missing return value.

### Last Boss 1 path setup can rotate a missing path copy

- **Location:** `BL1CreatePathTriggerChain`, [src/boss/boss_biolizard/path_triggers.c#L131](../src/boss/boss_biolizard/path_triggers.c#L131).
- **What happens:** The path clone can return an empty address. The chain setup passes the empty address to a rotation function that reads the path points.
- **When it happens:** The path header or point buffer allocation fails during the clone.
- **Result in the game:** The rotation function can try to read from an invalid address.
- **Can a player see it:** Not known. No live test records either allocation failure on this path.
- **How we know:** Source check, 1 December 2026. The retail chain setup calls BL1RotatePath after the failure branch. That function immediately reads the points field.
- **Type:** Missing check.

### Last Boss 1 path setup can leave an unused copy allocated

- **Location:** `BL1CreatePathTriggerChain`, [src/boss/boss_biolizard/path_triggers.c#L131](../src/boss/boss_biolizard/path_triggers.c#L131).
- **What happens:** The setup copies the path and its point buffer. It skips the path when there is no routine or the task factory fails. The two paths keep the copy.
- **When it happens:** A copied path has no routine, or task or work allocation fails during creation of the path trigger.
- **Result in the game:** The unused path copy and point data remain allocated.
- **Can a player see it:** Not known. No live test shows either condition for the supplied paths.
- **How we know:** Source check, 1 December 2026. The retail setup skips to the next path without calling a release function on either branch.
- **Type:** Missing check.

### Last Boss 1 path setup can leave a copy allocated when it cannot link it

- **Location:** `BL1CreatePathTriggerChain`, [src/boss/boss_biolizard/path_triggers.c#L131](../src/boss/boss_biolizard/path_triggers.c#L131).
- **What happens:** The setup clones the path and creates the task before it allocates the link. If link allocation fails, it schedules task deletion without installing the removal routine. It also advances the source record instead of the list address.
- **When it happens:** The link allocation fails after clone and task creation succeed.
- **Result in the game:** The path copy remains allocated, and the setup advances to a different source record.
- **Can a player see it:** Not known. No live test shows this link allocation failure.
- **How we know:** Source check, 1 December 2026. The retail code installs the path destructor only after a successful link allocation. The failure branch moves the current source record by one entry.
- **Type:** Other.

### Last Boss 1 special path start can read a missing first path

- **Location:** `BL1CreatePathTriggerChain`, [src/boss/boss_biolizard/path_triggers.c#L131](../src/boss/boss_biolizard/path_triggers.c#L131).
- **What happens:** The special start reads the first linked path's data without checking for a path. The setup only saves a first path after it links a task successfully.
- **When it happens:** The first source selects the special start, but no task joins the chain.
- **Result in the game:** The special start can try to read the path data at an invalid address.
- **Can a player see it:** Not known. No live test shows the special start without a linked path.
- **How we know:** Source check, 1 December 2026. The retail code reads the first path without a check. The global pointer receives a value only on successful linking.
- **Type:** Missing check.

### Grobo beam can return without setting its task result

- **Location:** `BeamSegmentCreate`, [src/boss/boss_hotshot/boss_endpoint_beam.c#L8](../src/boss/boss_hotshot/boss_endpoint_beam.c#L8); `GroboBeamCreate`, [src/boss/boss_flyingdog/grobo_effects.c#L188](../src/boss/boss_flyingdog/grobo_effects.c#L188); `BeamSegmentCreate`, [src/boss/boss_hotshot/boss_endpoint_beam.c#L8](../src/boss/boss_hotshot/boss_endpoint_beam.c#L8); `BeamSegmentCreate`, [src/boss/boss_hotshot/boss_endpoint_beam.c#L8](../src/boss/boss_hotshot/boss_endpoint_beam.c#L8); `GroboBeamCreate`, [src/boss/boss_flyingdog/grobo_effects.c#L188](../src/boss/boss_flyingdog/grobo_effects.c#L188).
- **What happens:** The beam setup exits without assigning a return value when it has no parent task. If child allocation fails, it explicitly sets an empty result.
- **When it happens:** A Grobo beam or beam segment request has no parent task.
- **Result in the game:** The function leaves the empty parent address as its result.
- **Can a player see it:** Not known. The known caller supplies its own task, and no test shows a request without a parent during play.
- **How we know:** Source check, 1 December 2026. The retail path for no parent task reaches the return before any result assignment.
- **Type:** Missing return value.

### Last Boss 1 node sampler can write through a missing destination

- **Location:** `BL1SampleNodeTransforms`, [src/boss/boss_biolizard/model_tree_cleanup.c#L116](../src/boss/boss_biolizard/model_tree_cleanup.c#L116).
- **What happens:** The draw routine can pass the result of a failed node clone to the sampler. The sampler writes to its destination before it checks any child.
- **When it happens:** The node transform draw runs after the node clone allocation fails.
- **Result in the game:** The sampler can try to write to an invalid address.
- **Can a player see it:** Not known. No live test records a failed clone on this draw path.
- **How we know:** Source check, 1 December 2026. The retail clone can return an empty pointer. The retail draw forwards the result and the sampler writes through it immediately.
- **Type:** Missing check.

### Carkaz shadow draw can stop on an invalid vertex marker

- **Location:** `DrawCarkazBoxModifier`, [src/boss/boss_bigfoot/box_dynamics.c#L191](../src/boss/boss_bigfoot/box_dynamics.c#L191).
- **What happens:** The shadow draw reads the marker at the end of the vertex data. If the marker is incorrect, it keeps testing the same value without reading a new one.
- **When it happens:** The draw receives a shadow vertex chunk with an invalid end marker.
- **Result in the game:** The shadow draw cannot exit this loop if the marker is incorrect.
- **Can a player see it:** Not known. The shipped model has a valid marker, and no test shows a live replacement with an invalid marker.
- **How we know:** Source check, 1 December 2026. The retail loop returns to the test without reading the marker again. The shipped chunk ends with the expected marker.
- **Type:** Missing check.

### Big Foot particle ring can use an unset angle step

- **Location:** `EmitBigFootParticleRing`, [src/boss/common/grobo_particle_placement.c#L12](../src/boss/common/grobo_particle_placement.c#L12); `EmitGroboParticleRing`, [src/boss/boss_hotshot/grobo_particle_placement.c#L14](../src/boss/boss_hotshot/grobo_particle_placement.c#L14); `EmitGroboParticleRing`, [src/boss/boss_flyingdog/grobo_particle_placement.c#L19](../src/boss/boss_flyingdog/grobo_particle_placement.c#L19).
- **What happens:** The emitter sets the angle step only for specific particle counts. It uses an angle step that it did not set for other counts.
- **When it happens:** Three known Big Foot calls request ten particles, a count without an explicit case.
- **Result in the game:** The particle ring can use incorrect spacing.
- **Can a player see it:** Not known. Retail calls supply the unsupported count, and the visible result is unknown.
- **How we know:** Source check, 1 December 2026. The call audit across the 94 retail modules shows the counts. The stock function shows the missing step assignment.
- **Type:** Uninitialized value.

### Boss cleanup leaves addresses to work that it releases

- **Location:** `AllocateBossTaskWork`, [src/boss/boss_biolizard/boss_auxiliary_setup.c#L10](../src/boss/boss_biolizard/boss_auxiliary_setup.c#L10).
- **What happens:** The setup saves allocated work in the task before it finishes initialization. The cleanup can then release that work without clearing the saved address.
- **When it happens:** An optional setup step fails, and the cleanup returns after it releases the work.
- **Result in the game:** The task can retain addresses to work that the game has released.
- **Can a player see it:** Not known. No live test shows the motion allocation failure and a return from cleanup.
- **How we know:** Source check, 1 December 2026. The retail code stores the work pointer before initialization. Its release paths do not clear the pointer in the task.
- **Type:** Other.

### Grobo voice wait reads beyond the end of a sequence

- **Location:** `WaitGroboVoiceStep`, [src/boss/boss_flyingdog/voice_sequence.c#L341](../src/boss/boss_flyingdog/voice_sequence.c#L341).
- **What happens:** The voice wait tests the next step without checking the end of the current sequence. In the final sequence, the read reaches the end marker of the task name.
- **When it happens:** The voice wait checks the step after step two of sequence two.
- **Result in the game:** The wait function can use task-name data as voice status data.
- **Can a player see it:** Not known. No live trace shows the last step in the final sequence.
- **How we know:** Source check, 1 December 2026. The Flying Dog retail caller supplies sequence two. The retail step calculation and table layout show the read past the table.
- **Type:** Out-of-range value.

### Grobo follow-up voice reads beyond the end of a sequence

- **Location:** `PlayGroboFollowupVoice`, [src/boss/boss_flyingdog/voice_sequence.c#L361](../src/boss/boss_flyingdog/voice_sequence.c#L361).
- **What happens:** The follow-up reads the next voice record before it checks the timer. In the final sequence, that read can use the task name's end marker.
- **When it happens:** The follow-up checks the step after step two of sequence two.
- **Result in the game:** The follow-up can use task-name data as a voice record value.
- **Can a player see it:** Not known. No live trace shows the last step in the final sequence.
- **How we know:** Source check, 1 December 2026. The Flying Dog retail caller supplies sequence two. The follow-up uses the next-step index without a range check.
- **Type:** Out-of-range value.

### Golem shards use one pitch

- **Location:** `GolemCreateShardBurst`, [src/boss/boss_golem/body_parts.c#L338](../src/boss/boss_golem/body_parts.c#L338).
- **What happens:** The function gets a random number for the shard pitch. It converts that number to zero before it calculates the pitch. The random number generator still advances.
- **When it happens:** The golem runs the shard burst for an active joint and the motion, random chance, debris limit, and allocation checks pass.
- **Result in the game:** The burst uses the same pitch each time.
- **Can a player see it:** Not known. The results of the checks do not show this burst path during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the conversion before the pitch calculation. The C library code shows the range of the random number.
- **Type:** Other.

### BL1 pose sampling uses a missing model copy

- **Location:** `BL1DrawBlendedMotion`, [src/boss/boss_biolizard/model_tree_cleanup.c#L304](../src/boss/boss_biolizard/model_tree_cleanup.c#L304).
- **What happens:** The display code makes a copy of a model for pose sampling. If the copy fails, the sampler writes through a missing destination.
- **When it happens:** The initial shared model allocation succeeds. Then an allocation for a model copy fails.
- **Result in the game:** The display code can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this failure after the shared model allocation during play.
- **How we know:** Source check, 1 December 2026. A source check shows that BL1CopyModelTree can return no model. The retail caller does not check the eight clone results, and the sampler writes to its destination.
- **Type:** Missing check.

### Big Bogy wave setup leaves work after a failure

- **Location:** `CreateBigBogyWaveGeometry`, [src/boss/boss_bigbogy/arena_wave.c#L70](../src/boss/boss_bigbogy/arena_wave.c#L70); `CreateBigBogyWaveGeometry`, [src/boss/boss_bigbogy/arena_wave.c#L70](../src/boss/boss_bigbogy/arena_wave.c#L70).
- **What happens:** The code starts work on a new matrix, then exits on an allocation failure without restoring the previous matrix. If the third allocation fails, it also keeps the vertex-state memory. If a vertex format is unsupported, it uses an unset or earlier vertex step size.
- **When it happens:** An allocation fails, or the supplied model contains an unsupported vertex format.
- **Result in the game:** A failed allocation can leave matrix state or memory in use. An unsupported format can make the setup read invalid vertex data.
- **Can a player see it:** Not known. The two retail models use supported formats, and retail testing does not show a failed allocation.
- **How we know:** Source check, 1 December 2026. The retail exits skip the matrix restore. A source check shows which memory the last failure frees and which vertex formats set the step size.
- **Type:** Other.

### The Big Bogy wave uses a missing model

- **Location:** `CreateBigBogyArenaWave`, [src/boss/boss_bigbogy/arena_wave.c#L275](../src/boss/boss_bigbogy/arena_wave.c#L275); `CreateBigBogyArenaWave`, [src/boss/boss_bigbogy/arena_wave.c#L275](../src/boss/boss_bigbogy/arena_wave.c#L275).
- **What happens:** The setup creates a wave task and stores the result of model creation without a check. The task then reads vertices through that result.
- **When it happens:** Model creation fails to allocate memory, and the wave update runs with the stage flag clear.
- **Result in the game:** The wave update can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a failed model allocation here during play.
- **How we know:** Source check, 1 December 2026. The retail setup stores the model result without a check. The retail update loads the vertex list as soon as it gets the model.
- **Type:** Missing check.

### Golem weak point setup can use missing allocations

- **Location:** `CreateGolemWeakPoints`, [src/boss/boss_golemeggman/limbs.c#L99](../src/boss/boss_golemeggman/limbs.c#L99).
- **What happens:** The limb setup routine assigns two routines without checking that its task exists. It also writes to the new limb work without checking that the memory allocation succeeded.
- **When it happens:** The task allocation fails, or the memory manager returns no limb work.
- **Result in the game:** The weak point setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show either failed allocation during play.
- **How we know:** Source check, 1 December 2026. The retail task and work stores use their allocation results without checks. The retail task allocator can return no task. Retail references [MAIN: 80071E0C, 0x18, 0x14, 80071E40, 801197D0, 0x40, 0xC].
- **Type:** Missing check.

### The Big Bogy sandglass uses an unset angle

- **Location:** `InitBogySandglassWork`, [src/boss/boss_bigbogy/o_sandglass.c#L331](../src/boss/boss_bigbogy/o_sandglass.c#L331).
- **What happens:** The prop setup allocates new work and initializes other fields. It reads the yaw angle twice before a write to that field and uses it for two matrix rotations.
- **When it happens:** The work allocation succeeds and the setup creates the two child tasks.
- **Result in the game:** The rotations can use an incorrect angle.
- **Can a player see it:** Not known. The results of the checks do not show how the angle affects the sandglass during play.
- **How we know:** Source check, 1 December 2026. The retail instructions read the newly allocated yaw field twice. The instructions before those reads set other fields. Retail references [MAIN: 801197D0, 0x0C].
- **Type:** Uninitialized value.

### Big Bogy steering copies an unset target height

- **Location:** `SteerBigBogyTowardPursuitTarget`, [src/boss/boss_bigbogy/boss_controller.c#L2182](../src/boss/boss_bigbogy/boss_controller.c#L2182).
- **What happens:** The orbit code sets the target X and Z coordinates and sends the whole point to the distance clamp. The clamp copies the unset Y coordinate too. The steering code gets its aim height from HomePos instead.
- **When it happens:** The first orbit case runs and the hit object has a child.
- **Result in the game:** The clamp copies an unset height. The known steering code uses the separate home height for its aim.
- **Can a player see it:** Not known. The results of the checks do not show a visible effect from the copied height during play.
- **How we know:** Source check, 1 December 2026. The retail stores before the clamp set only X and Z. The clamp reads Y, and the steering code then loads HomePos.y.
- **Type:** Uninitialized value.

### Finalhazard player setup uses a missing effect task

- **Location:** `CreateBL2SuperSonic`, [src/boss/boss_finalhazard/super_player.c#L205](../src/boss/boss_finalhazard/super_player.c#L205); `CreateBL2SuperShadow`, [src/boss/boss_finalhazard/super_player.c#L269](../src/boss/boss_finalhazard/super_player.c#L269).
- **What happens:** The setup routine creates and saves a shared player effect task. It assigns a removal function without checking that this second allocation succeeds.
- **When it happens:** Finalhazard creates Super Sonic or Super Shadow, and the shared effect task allocation fails.
- **Result in the game:** Player effect setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail constructor saves and reloads the shared task result. The next callback store uses it without a test. Retail references [MAIN: 80071E0C, 0x18].
- **Type:** Missing check.

### A Finalhazard player can use missing collision work

- **Location:** `CreateBL2SuperSonic`, [src/boss/boss_finalhazard/super_player.c#L205](../src/boss/boss_finalhazard/super_player.c#L205); `CreateBL2SuperShadow`, [src/boss/boss_finalhazard/super_player.c#L269](../src/boss/boss_finalhazard/super_player.c#L269).
- **What happens:** The player setup routine ignores the collision setup routine result. It uses the collision work and shape addresses to write the player radius.
- **When it happens:** The earlier task and work allocations succeed, but collision allocation fails for Super Sonic or Super Shadow.
- **Result in the game:** The player setup routine can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The Finalhazard retail code loads the collision pointers and writes the radius immediately after CCL_Init without testing its result.
- **Type:** Missing check.

### A Finalhazard player can use missing deformation work

- **Location:** `CreateBL2SuperSonic`, [src/boss/boss_finalhazard/super_player.c#L205](../src/boss/boss_finalhazard/super_player.c#L205); `CreateBL2SuperShadow`, [src/boss/boss_finalhazard/super_player.c#L269](../src/boss/boss_finalhazard/super_player.c#L269).
- **What happens:** The setup routine allocates work for player model deformation. It writes the work mode without checking that the allocation succeeded.
- **When it happens:** An allocation for Super Sonic or Super Shadow deformation work fails after earlier setup succeeds.
- **Result in the game:** The player setup routine can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this deformation allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail constructor saves and reloads the result before it writes the mode. CreateReformWork can return null on four allocation failures.
- **Type:** Missing check.

### The boss title reads a missing glyph

- **Location:** `CreateBossTitle`, [src/OBJECT/shared/enemy/boss/boss_title.c#L353](../src/OBJECT/shared/enemy/boss/boss_title.c#L353).
- **What happens:** The function copies glyph data only if it receives a glyph array. It then reads the delay of the first glyph without a check.
- **When it happens:** The title creator receives no glyph array.
- **Result in the game:** The title creator tries to read the missing array before it starts the title task. An effect during play is unknown.
- **Can a player see it:** Not known. The only known call supplies a glyph array.
- **How we know:** Source check, 1 December 2026. The compiled code reads the first glyph after the path that skips the copy.
- **Type:** Missing check.

### A ring enters the display list without a manager

- **Location:** `CreateRingObject`, [src/boss/boss_finalhazard/ring_group.c#L571](../src/boss/boss_finalhazard/ring_group.c#L571).
- **What happens:** The function tries to start a display manager after it allocates a ring record. It adds the ring to the display list even if manager creation fails.
- **When it happens:** Ring allocation succeeds and display task allocation fails.
- **Result in the game:** The list can have no manager to draw the ring. The manager can start when a new request succeeds.
- **Can a player see it:** Not known. The checks do not show a manager allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled allocator returns without setting the manager pointer. The calling code still links the ring.
- **Type:** Missing check.

### The boss menu uses a missing task

- **Location:** `CreateBossAttackMenu`, [src/menu/advertise/boss_attack_menu.c#L146](../src/menu/advertise/boss_attack_menu.c#L146).
- **What happens:** The menu creator allocates a task. It sets the display and cleanup functions on that task without a check.
- **When it happens:** The game tries to create the boss menu and task allocation fails.
- **Result in the game:** The menu creator writes through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a menu task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled code stores the two task functions immediately after the allocation call. Retail references [Advertise: 1701C, 1702C, 17038, 17044].
- **Type:** Missing check.

### An Egg Golem laser uses missing collision data

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup routine requests collision setup. It reads the collision flags without checking that the setup supplies a work record.
- **When it happens:** Collision setup fails to install work for the laser.
- **Result in the game:** The setup routine tries to read flags in missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an Egg Golem laser collision failure during play.
- **How we know:** Source check, 1 December 2026. The compiled boss copy reads task work, collision work, and flags in sequence after collision setup.
- **Type:** Missing check.

### An Egg Golem laser writes to missing enemy work

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup routine requests enemy work. It writes the three velocity components through the result without a check.
- **When it happens:** Enemy work allocation fails during laser setup.
- **Result in the game:** The setup routine tries to write velocity after the allocator frees the task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an Egg Golem laser enemy work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled boss copy writes three values through the allocation result. The allocator returns no work after failure. Retail references [MAIN: 4065C, 40668, 4066C, 40674].
- **Type:** Missing check.

### An Egg Golem laser can divide by zero during setup

- **Location:** `EnemyLaserInit`, [src/boss/boss_golemeggman/enemy_laser.c#L251](../src/boss/boss_golemeggman/enemy_laser.c#L251).
- **What happens:** The laser setup routine measures the velocity vector. It divides by that length to calculate pitch without checking for zero.
- **When it happens:** The setup routine receives a velocity with three zero components.
- **Result in the game:** The pitch calculation uses the result of zero divided by zero. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that an Egg Golem laser receives zero velocity during play.
- **How we know:** Source check, 1 December 2026. The compiled boss copy divides immediately after it calculates the vector length.
- **Type:** Missing check.

### An Egg Golem projectile aim update can divide by zero

- **Location:** `UpdateExpandingProjectileAim`, [src/boss/boss_golemeggman/enemy_laser.c#L318](../src/boss/boss_golemeggman/enemy_laser.c#L318).
- **What happens:** The aim update checks that it receives a velocity vector. It divides by the vector length without checking for zero.
- **When it happens:** A charging child projectile receives a velocity with three zero components.
- **Result in the game:** The aim calculation uses the result of a division by zero. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that a charging child receives zero velocity during play.
- **How we know:** Source check, 1 December 2026. The compiled boss copy checks the pointer and divides after calculating the length.
- **Type:** Missing check.

### Big Foot setup uses a missing task

- **Location:** `CreateBigFootBoss`, [src/boss/boss_bigfoot/boss_actor.c#L392](../src/boss/boss_bigfoot/boss_actor.c#L392).
- **What happens:** The boss setup tries to start a task and get memory for it. If the game cannot get a task or memory for it, the setup still tries to read its data.
- **When it happens:** The game cannot get a Big Foot task slot or allocate its task work.
- **Result in the game:** The boss setup tries to read work from a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show Big Foot task creation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled constructor reads task work immediately. The task factory returns no task on either failure. The game returns no task if it cannot get a task slot or memory for the task. Retail references [boss_bigfootD: +34, +38, +3C].
- **Type:** Missing check.

### Big Foot setup uses missing common work

- **Location:** `CreateBigFootBoss`, [src/boss/boss_bigfoot/boss_actor.c#L392](../src/boss/boss_bigfoot/boss_actor.c#L392).
- **What happens:** The boss creator requests common work and then Big Foot work. It checks only the second allocation before it writes through the common work result.
- **When it happens:** The task exists, common work setup fails, and the separate Big Foot work allocation succeeds.
- **Result in the game:** The setup routine tries to attach Big Foot work to a missing common record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this combination of allocation results during play.
- **How we know:** Source check, 1 December 2026. The compiled constructor keeps the two results and tests only the second one before the write.
- **Type:** Missing check.

### Big Foot setup uses missing collision flags

- **Location:** `CreateBigFootBoss`, [src/boss/boss_bigfoot/boss_actor.c#L392](../src/boss/boss_bigfoot/boss_actor.c#L392).
- **What happens:** The boss setup routine sets up collision. It reads and clears collision flags without checking whether setup supplied a work record.
- **When it happens:** The boss work allocations succeed, then one of the two collision allocations fails on a new task.
- **Result in the game:** The setup routine tries to clear flags in missing collision work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this collision allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled constructor loads collision work and changes its flags directly after collision setup. Retail references [boss_bigfootD: 0x180]. Retail references [MAIN: 0x8000F8B8, 0x184, 0x188, 0x18C, 0x194].
- **Type:** Missing check.

### Big Foot uses a missing shadow image

- **Location:** `CreateBigFootBoss`, [src/boss/boss_bigfoot/boss_actor.c#L392](../src/boss/boss_bigfoot/boss_actor.c#L392).
- **What happens:** The boss creator gives the graphics system the image allocation result without a check. It installs the shadow display function even if the image is missing.
- **When it happens:** The last image allocation fails, then the boss draws its shadow.
- **Result in the game:** The shadow draw requests a texture copy without a destination image. The hardware result is unknown.
- **Can a player see it:** Not known. The checks do not show this shadow copy on hardware.
- **How we know:** Source check, 1 December 2026. The compiled setup passes the unchecked image to texture initialization. The compiled draw uses it as the copy destination.
- **Type:** Missing check.

### Boss work cleanup leaves an address to freed memory

- **Location:** `AllocateBossTaskWork`, [src/boss/common/task_work.c#L9](../src/boss/common/task_work.c#L9).
- **What happens:** The helper installs common work before it allocates other work records. If one of the other allocations fails, it frees records without clearing all task addresses.
- **When it happens:** The helper installs the common record. Then a movement or motion allocation fails.
- **Result in the game:** The task can still point to freed common work. The effect is unknown if the game then uses the address.
- **Can a player see it:** Not known. The checks do not show a visible effect during play.
- **How we know:** Source check, 1 December 2026. The compiled failure paths free the attached common record and leave its task pointer in place.
- **Type:** Other.

### Boss work cleanup uses an unset movement address

- **Location:** `AllocateBossTaskWork`, [src/boss/common/task_work.c#L9](../src/boss/common/task_work.c#L9).
- **What happens:** The helper does not set a movement address when movement is disabled. If optional motion allocation fails, cleanup still tries to free that address.
- **When it happens:** Movement is disabled, optional motion is enabled, and the optional allocation fails.
- **Result in the game:** The cleanup can give the memory allocator an address that it did not set. An effect during play is unknown.
- **Can a player see it:** Not known. The only identified retail caller enables the two movement and optional motion.
- **How we know:** Source check, 1 December 2026. The compiled movement-disabled path skips the pointer assignment. The optional failure path still passes the pointer to cleanup.
- **Type:** Uninitialized value.

### The boss menu can stop trying to load missing textures

- **Location:** `LoadBossAttackTextures`, [src/menu/advertise/boss_attack_menu.c#L187](../src/menu/advertise/boss_attack_menu.c#L187).
- **What happens:** The game tries to open the boss menu texture archive. It records that the textures are ready when the last attempt fails.
- **When it happens:** The game cannot open the archive on any attempt.
- **Result in the game:** The menu does not try to load the textures again until it releases its resources.
- **Can a player see it:** Not known. The checks do not show a retail menu with this file error.
- **How we know:** Source check, 1 December 2026. The retail loader reports an error, but the boss menu still sets the ready flag. Retail references [Advertise: 171BC, 171CC]. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The Egg Golem arena radius uses the wrong position

- **Location:** `CreateBossGolem`, [src/boss/boss_golem/golem_create.c#L56](../src/boss/boss_golem/golem_create.c#L56).
- **What happens:** The calculation uses the boss X position for the two directions. It should use the boss Z position for the front-to-back direction.
- **When it happens:** The calculation runs each time the boss setup completes.
- **Result in the game:** The calculated arena radius can differ if the boss X and Z positions differ.
- **Can a player see it:** Not known. The evidence shows the calculation, but does not show a visible change.
- **How we know:** Source check, 1 December 2026. The retail instructions load the boss X position once and use it for the two offsets.
- **Type:** Other.

### The Egg Golem can keep an incomplete setup

- **Location:** `CreateBossGolem`, [src/boss/boss_golem/golem_create.c#L56](../src/boss/boss_golem/golem_create.c#L56).
- **What happens:** The game creates the boss and then tries to create four parts. If a part fails, the game returns an error and leaves earlier tasks in place.
- **When it happens:** The boss task starts, but one of its four parts fails to start.
- **Result in the game:** The stage can keep an incomplete boss and the tasks that it made.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show four error returns that skip the available cleanup routine.
- **Type:** Missing check.

### The Egg Golem can use missing behavior data

- **Location:** `CreateBossGolem`, [src/boss/boss_golem/golem_create.c#L56](../src/boss/boss_golem/golem_create.c#L56).
- **What happens:** The setup keeps the result of the request for behavior data. It later writes the boss address and reads motion data without a check.
- **When it happens:** The behavior request fails, but the boss and child tasks start.
- **Result in the game:** The setup can read and write at an invalid address.
- **Can a player see it:** Not known. No test in the game shows this sequence.
- **How we know:** Source check, 1 December 2026. The retail instructions show the memory request and the two later accesses. Retail references [Boss_GolemD: 3DC30, 3DC38, 0x10, 0x0C].
- **Type:** Missing check.

### An Egg Golem attack can use missing effect data

- **Location:** `GolemAttackEffectExec`, [src/boss/boss_golem/golem_controller.c#L227](../src/boss/boss_golem/golem_controller.c#L227).
- **What happens:** The game asks for work data for the attack effect. An attack motion reads or sets the effect phase without checking the request.
- **When it happens:** The request fails, the effect task exists, and the boss uses an attack motion.
- **Result in the game:** The attack update can read or write at an invalid address.
- **Can a player see it:** Not known. No test in the game shows this failure.
- **How we know:** Source check, 1 December 2026. The retail code shows the request and the effect phase accesses in the attack path.
- **Type:** Missing check.

### Flying Dog setup can read data for a boss task that does not exist

- **Location:** `CreateFlyingDog`, [src/boss/boss_flyingdog/boss_controller.c#L72](../src/boss/boss_flyingdog/boss_controller.c#L70).
- **What happens:** The game tries to start the Flying Dog boss task. It reads the task work data without a check.
- **When it happens:** The first boss task request fails.
- **Result in the game:** The stage reads through an invalid address during boss setup.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the boss task request and the immediate work data read. Retail references [MAIN: 80071E38, 80071E44].
- **Type:** Missing check.

### Flying Dog setup can change a flag in missing collision data

- **Location:** `CreateFlyingDog`, [src/boss/boss_flyingdog/boss_controller.c#L72](../src/boss/boss_flyingdog/boss_controller.c#L70).
- **What happens:** Flying Dog asks for collision data. The setup clears a flag even if the request fails.
- **When it happens:** The first collision request on the new boss task fails.
- **Result in the game:** The stage can read and write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the first collision request and the unchecked flag change. Retail references [MAIN: 8000F8F8, 8000F904].
- **Type:** Missing check.

### Flying Dog can set up a shadow texture without an image

- **Location:** `CreateFlyingDog`, [src/boss/boss_flyingdog/boss_controller.c#L72](../src/boss/boss_flyingdog/boss_controller.c#L70).
- **What happens:** The game asks for memory for the shadow image. It sets up the shadow texture and draw routine even if the image request fails.
- **When it happens:** The image request fails, and the boss runs its shadow draw routine.
- **Result in the game:** The shadow display can use an invalid image address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the unchecked image request and the texture and draw setup.
- **Type:** Missing check.

### Flying Dog can try to reset a missing collision part

- **Location:** `ResetFlyingDogHitCollision`, [src/boss/boss_flyingdog/boss_controller.c#L378](../src/boss/boss_flyingdog/boss_controller.c#L376).
- **What happens:** The boss keeps the address of a collision part. The reset routine tries to read the part data without a check.
- **When it happens:** Creation of the part or its attachment fails, and the boss later resets the damage collision.
- **Result in the game:** The reset can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the cached collision part and the unconditional read in the reset.
- **Type:** Missing check.

### The car can try to move a collision shape that does not exist

- **Location:** `ObjectCarkazExec`, [src/boss/boss_bigfoot/box_dynamics.c#L346](../src/boss/boss_bigfoot/box_dynamics.c#L346); `CreateCarkazCrashFragment`, [src/boss/boss_bigfoot/box_dynamics.c#L977](../src/boss/boss_bigfoot/box_dynamics.c#L977).
- **What happens:** The car asks for collision data. It calls the shape movement routine without checking that the request succeeds.
- **When it happens:** The car task exists, but the collision request fails.
- **Result in the game:** The movement routine can use an invalid collision address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code calls the collision movement routine immediately after the request. Retail references [MAIN: 8000F8F4, 8000F904].
- **Type:** Missing check.

### A Finalhazard weak point can write damage flags without collision data

- **Location:** `CreateBL2WeakPoint`, [src/boss/boss_finalhazard/node_motion_helpers.c#L540](../src/boss/boss_finalhazard/node_motion_helpers.c#L540).
- **What happens:** The setup asks for collision data for the weak point. It updates the damage flags for the first shape without checking the result.
- **When it happens:** The child task and its work data exist, but the collision request fails.
- **Result in the game:** The damage update can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the collision request and the following shape access.
- **Type:** Missing check.

### The Big Bogy wave stops on an unsupported vertex format

- **Location:** `UpdateBigBogyWaveVertices`, [src/boss/boss_bigbogy/arena_wave.c#L203](../src/boss/boss_bigbogy/arena_wave.c#L203); `UpdateBigBogyWaveVertices`, [src/boss/boss_bigbogy/arena_wave.c#L203](../src/boss/boss_bigbogy/arena_wave.c#L203).
- **What happens:** The update checks the vertex format. For an unsupported format, the code repeats a branch without doing more work.
- **When it happens:** The wave update receives a vertex chunk with an unsupported format.
- **Result in the game:** The game can stop at the wave update.
- **Can a player see it:** No. The two selected retail models contain only supported formats.
- **How we know:** Source check, 1 December 2026. The retail branch returns to itself. The model data identifies the format of each vertex chunk.
- **Type:** Missing check.

### Big Bogy target selection can return an unset point

- **Location:** `FindNearestBigBogyTargetPoint`, [src/boss/boss_bigbogy/target_effects.c#L118](../src/boss/boss_bigbogy/target_effects.c#L118); `FindNearestBigBogyTargetPoint`, [src/boss/boss_bigbogy/target_effects.c#L118](../src/boss/boss_bigbogy/target_effects.c#L118); `FindNearestBigBogyTargetPoint`, [src/boss/boss_bigbogy/target_effects.c#L118](../src/boss/boss_bigbogy/target_effects.c#L118).
- **What happens:** The function selects a nearest point in a loop. If the count is zero or less, it skips the loop and copies an unset point to the output.
- **When it happens:** The function receives no candidate points or a negative count.
- **Result in the game:** Any code that uses the output can receive an incorrect point.
- **Can a player see it:** No. The two identified retail calls supply eight points.
- **How we know:** Source check, 1 December 2026. The retail loop skips the two writes to the candidate point when the count is zero or less. The output copy still runs.
- **Type:** Uninitialized value.

### Big Bogy creation does not return a value

- **Location:** `CreateBigBogyBoss`, [src/boss/boss_bigbogy/boss_controller.c#L1122](../src/boss/boss_bigbogy/boss_controller.c#L1122); `CreateBigBogyBoss`, [src/boss/boss_bigbogy/boss_controller.c#L1122](../src/boss/boss_bigbogy/boss_controller.c#L1122).
- **What happens:** The creation function ends without setting a result. It leaves an earlier value in the position for the result.
- **When it happens:** The stage setup routine calls the creation function.
- **Result in the game:** No visible result. The stage setup routine discards the value.
- **Can a player see it:** No. The sole identified caller replaces the result immediately.
- **How we know:** Source check, 1 December 2026. The retail caller replaces the result after the call. The matching build reproduces the creation function.
- **Type:** Missing return value.

### BL1 mode changes do not return a value

- **Location:** `BL1ChangeMode`, [src/boss/boss_biolizard/boss_controller.c#L1051](../src/boss/boss_biolizard/boss_controller.c#L1006).
- **What happens:** The mode change code can use an early exit or reach the end of the function. The two exits omit the expected number.
- **When it happens:** A retail caller requests a BL1 mode change.
- **Result in the game:** No visible result. The known callers discard the value.
- **Can a player see it:** No. All 16 identified retail callers discard the result.
- **How we know:** Source check, 1 December 2026. The retail early and normal exits share code that does not set a result. The results of a check of the retail callers show what each does after the call.
- **Type:** Missing return value.

### Big Bogy angle output includes an unset Z value

- **Location:** `GetBigBogyEffectPlayerAngles`, [src/boss/boss_bigbogy/shadow_followup.c#L422](../src/boss/boss_bigbogy/shadow_followup.c#L422).
- **What happens:** The function sets the X and Y angles. It copies all three angles, including the unset Z angle, to the output.
- **When it happens:** The effect code requests the player angles.
- **Result in the game:** No visible result. The known callers use only the X angle or the X and Y angles.
- **Can a player see it:** No. The two callers do not use the Z angle.
- **How we know:** Source check, 1 December 2026. The retail output copy reads Z from a location that the function does not write. A comparison build that initializes Z is longer.
- **Type:** Uninitialized value.

### A star trail can read movement data before it checks that the data exists

- **Location:** `HosiExec_Destroy`, [src/boss/boss_finalhazard/star_trail.c#L207](../src/boss/boss_finalhazard/star_trail.c#L207).
- **What happens:** The cleanup reads the owner address through its movement data. It checks for missing movement data after that first read.
- **When it happens:** The cleanup starts without movement data.
- **Result in the game:** The first read can use an invalid address.
- **Can a player see it:** No. The known setup assigns the cleanup routine after the two memory requests succeed.
- **How we know:** Source check, 1 December 2026. The retail code shows the read before the check and the order in the setup routine.
- **Type:** Missing check.

## Chao

### Kindergarten message setup loses the new task address

- **Location:** `AL_KinderCreatePMessage`, [src/chao/kindergarten/alg_kinder_message.c#L269](../src/chao/kindergarten/alg_kinder_message.c#L269).
- **What happens:** The message setup creates a root task when it receives no parent. It discards the returned address and tests an address that the function did not set.
- **When it happens:** The classroom cannot allocate a parent task and then requests a message.
- **Result in the game:** The message setup can use an incorrect task address.
- **Can a player see it:** Not known. No in-game test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail Chao and main game code show that the root and child paths handle their return values differently.
- **Type:** Uninitialized value.

### Karate hint query returns an unset cursor value

- **Location:** `AL_KarateGetCurrentHintCursorWord`, [src/chao/karate/al_karate_hint.c#L870](../src/chao/karate/al_karate_hint.c#L870).
- **What happens:** The function looks for the current hint. When there is no hint, it returns without setting the cursor value that the caller reads.
- **When it happens:** Some bout transitions reach the hint query without creating the hint.
- **Result in the game:** The cursor query can give its caller a value that it did not calculate.
- **Can a player see it:** Not known. The bout logs show the condition and do not show a visible result.
- **How we know:** Source check, 1 December 2026. Retail code shows the null hint return. Tests show the sequence that skips hint creation.
- **Type:** Missing return value.

### Chao tree calculation uses a threshold it does not set

- **Location:** `AL_CalcBuyoTreeWeight`, [src/chao/main/al_race_opponent.c#L7](../src/chao/main/al_race_opponent.c#L7).
- **What happens:** The tree weight calculation can skip the threshold assignment. It then subtracts the threshold from a value on that path.
- **When it happens:** The tree has a reference, so the function takes the path without its own assignment.
- **Result in the game:** The known caller supplies Spring1. The code then gets Weight1 for a separate comparison.
- **Can a player see it:** Not known. No test shows a visible result from the subtraction.
- **How we know:** Source check, 1 December 2026. The caller supplies Spring1 and the retail code reloads Weight1 before the comparison.
- **Type:** Uninitialized value.

### Chao garden map can return a position address as a map attribute

- **Location:** `AL_GardenMapGetAttribute`, [src/chao/main/al_garden_map_lookup.c#L38](../src/chao/main/al_garden_map_lookup.c#L38).
- **What happens:** The map function checks the garden limits. If the position is outside, it skips the attribute assignment and returns the supplied position address.
- **When it happens:** A Chao movement or fear check asks for a map attribute at a position outside the garden.
- **Result in the game:** The caller can use an address as a map attribute.
- **Can a player see it:** Not known. No test shows an out-of-bounds request in normal play.
- **How we know:** Source check, 1 December 2026. The four retail boundary tests bypass the return assignment. The Chao fear, walk and swim functions query proposed positions.
- **Type:** Missing return value.

### Chao cave arrow can write routines through a missing task address

- **Location:** `AL_CreateCaveArrow`, [src/chao/stadium/al_cave_menu_label.c#L165](../src/chao/stadium/al_cave_menu_label.c#L165).
- **What happens:** The setup routine requests a task for the cave label. It writes the display and removal routines through the returned address without a check.
- **When it happens:** The cave arrow cannot allocate a task or its work data.
- **Result in the game:** The setup routine can try to write to an invalid address.
- **Can a player see it:** Not known. No gameplay test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail task creation call is followed by the two callback stores without a check.
- **Type:** Missing check.

### Cave Omochao can write routines through an empty task address

- **Location:** `AL_CreateCaveOmochao`, [src/chao/stadium/al_stadium.c#L655](../src/chao/stadium/al_stadium.c#L655).
- **What happens:** The cave setup routine requests a task. It uses the returned address to set routines without a check for an empty address.
- **When it happens:** The cave Omochao cannot allocate a task or its task work.
- **Result in the game:** The setup routine can try to write a routine at an invalid address.
- **Can a player see it:** Not known. No gameplay test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail code writes the callback immediately after task creation without checking the result.
- **Type:** Missing check.

### Cave Omochao can initialize missing motion work

- **Location:** `AL_CreateCaveOmochao`, [src/chao/stadium/al_stadium.c#L655](../src/chao/stadium/al_stadium.c#L655).
- **What happens:** The setup routine saves the result of the motion work allocation. It passes that address to MotionInit without checking it. MotionInit writes to the work data.
- **When it happens:** The cave Omochao motion allocation fails. The default heap can fail at an earlier step when it tries to clear the requested memory.
- **Result in the game:** The game can try to write through an empty address during the allocation or motion setup.
- **Can a player see it:** Not known. No gameplay test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail constructor calls MotionInit without a check. The retail motion setup writes its control data through that pointer.
- **Type:** Missing check.

### Chao welcome panel can write routines through an empty task address

- **Location:** `AL_CreateWelcomePanel`, [src/chao/stadium/al_cave_menu_message.c#L119](../src/chao/stadium/al_cave_menu_message.c#L119).
- **What happens:** The welcome panel requests a task. It uses the returned address to set two routines without checking for failure.
- **When it happens:** The welcome panel cannot get a task or allocate its work data.
- **Result in the game:** The setup can try to write to an invalid address.
- **Can a player see it:** Not known. No gameplay test records this allocation failure.
- **How we know:** Source check, 1 December 2026. The retail task allocation is followed by the display and destructor stores without a check.
- **Type:** Missing check.

### Chao sit-down behavior uses an incorrect status

- **Location:** `ALBHV_SitDown`, [src/chao/main/al_behavior/albhv_posture.c#L40](../src/chao/main/al_behavior/albhv_posture.c#L40).
- **What happens:** The routine starts a sit-down motion and sets the behavior mode to 1. It exits without setting a status, so the scheduler receives the motion controller address as the status. An unsupported mode leaves the input task address in place of a status.
- **When it happens:** The installed sit-down behavior starts in mode zero or receives an unsupported mode.
- **Result in the game:** The behavior scheduler can use an address in place of a status.
- **Can a player see it:** Not known. The results of the checks do not show how the value affects Chao behavior during play.
- **How we know:** Source check, 1 December 2026. The retail code shows that the motion setup uses the common return. The two scheduler calls use the returned value. Retail references [ChaoMain: 4213C].
- **Type:** Missing return value.

### Chao stand-up behavior uses an incorrect status

- **Location:** `ALBHV_StandUp`, [src/chao/main/al_behavior/albhv_posture.c#L9](../src/chao/main/al_behavior/albhv_posture.c#L9).
- **What happens:** The routine starts a stand-up motion and sets the behavior mode to 1. It exits without setting a status, so the scheduler receives the motion controller address as the status. An unsupported mode leaves the input task address in place of a status.
- **When it happens:** The installed stand-up behavior starts in mode zero or receives an unsupported mode.
- **Result in the game:** The behavior scheduler can use an address in place of a status.
- **Can a player see it:** Not known. The results of the checks do not show how the value affects Chao behavior during play.
- **How we know:** Source check, 1 December 2026. The retail code shows that the motion setup uses the common return. The two scheduler calls use the returned value. Retail references [ChaoMain: 42220].
- **Type:** Missing return value.

### The Chao Back button uses a missing task

- **Location:** `AL_CreateBackButton`, [src/chao/stadium/al_cave_menu_highlight.c#L147](../src/chao/stadium/al_cave_menu_highlight.c#L147).
- **What happens:** The function creates a task for the Back button. It assigns draw and removal functions without a check that the task exists.
- **When it happens:** The task or its work allocation fails.
- **Result in the game:** The button setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an allocation failure here during play.
- **How we know:** Source check, 1 December 2026. The retail setup writes the two functions through the allocation result. CreateElementalTask can return no task on either failure.
- **Type:** Missing check.

### The Chao transfer menu writes past its flag array

- **Location:** `AL_OdekakeOperationMenu`, [src/chao/odekake/al_odekake_operation_menu.c#L4](../src/chao/odekake/al_odekake_operation_menu.c#L4).
- **What happens:** The operation menu writes a fifth flag to an array with four entries. The write changes the first texture filename. The Cancel widget also receives an address to that location.
- **When it happens:** The transfer operation menu enters state 1.
- **Result in the game:** The Cancel widget can use the memory for a texture filename as a flag. The effect on the menu is unknown.
- **Can a player see it:** Not known. The results of the checks do not show the effect of the write during play.
- **How we know:** Source check, 1 December 2026. The retail stores in the two paths write the same location. The retail texture list and the Cancel setup refer to that memory.
- **Type:** Out-of-range value.

### The chunk renderer can use a missing child

- **Location:** `saCnkDrawObjectTree`, [src/chao/main/ch_chunk.c#L468](../src/chao/main/ch_chunk.c#L468).
- **What happens:** The transformed-object branch reads a child address. It calls the same drawing function with that address without a null check. The next call immediately reads the object flags.
- **When it happens:** A transformed model node has no child and the flag that stops child drawing is clear.
- **Result in the game:** The model renderer can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a retail model with this condition.
- **How we know:** Source check, 1 December 2026. The retail branch passes the child directly to the call. The called code reads the object flags on entry.
- **Type:** Missing check.

### The chunk renderer can use an unset inverse matrix

- **Location:** `saCnkDrawModelCallback`, [src/chao/main/ch_chunk.c#L426](../src/chao/main/ch_chunk.c#L426).
- **What happens:** The draw code asks the SDK to calculate an inverse matrix. An input with no inverse leaves the output matrix unset. The draw code transposes that output without checking for failure.
- **When it happens:** A model reaches this draw path with a transform that has no inverse.
- **Result in the game:** The draw setup can use incorrect matrix values.
- **Can a player see it:** Not known. The results of the checks do not show this transform on the draw path during play.
- **How we know:** Source check, 1 December 2026. The retail caller transposes the output without a result check. The SDK inverse function returns before it writes an output when the determinant is zero.
- **Type:** Missing check.

### Chao transfer lookup can return an unset address

- **Location:** `AL_GBAGetOdekakeChao`, [src/chao/main/al_gba_transfer.c#L121](../src/chao/main/al_gba_transfer.c#L121).
- **What happens:** The code checks for the Chao transfer manager. If there is no manager task, the function returns without setting an address result.
- **When it happens:** The Chao record comparison or transfer export requests the Chao when no transfer manager exists.
- **Result in the game:** The caller can receive an incorrect result in place of a Chao record address.
- **Can a player see it:** Not known. The results of the checks do not show a call without the manager during play.
- **How we know:** Source check, 1 December 2026. The retail branch returns immediately if there is no manager task. Only the other branch loads the Chao parameter pointer. Retail references [ChaoMain: 0xE694, 0x14].
- **Type:** Missing return value.

### The Chao transfer check can return an unset status

- **Location:** `AL_GBAIsOdekake`, [src/chao/main/al_gba_transfer.c#L110](../src/chao/main/al_gba_transfer.c#L110).
- **What happens:** The code checks for the Chao transfer manager. If there is no manager task, the function returns without setting a status.
- **When it happens:** The transfer machine task asks for the transfer status when no manager exists.
- **Result in the game:** The task can receive an incorrect transfer status.
- **Can a player see it:** Not known. The results of the checks do not show a call without the manager during play.
- **How we know:** Source check, 1 December 2026. The retail branch returns immediately if there is no manager task. Only the other branch loads the status field. Retail references [ChaoMain: 0xE6B0, 0x10].
- **Type:** Missing return value.

### Chao fruit placement follows the wrong model link

- **Location:** `CalcFruitPosSub`, [src/chao/main/alo_growtree.c#L170](../src/chao/main/alo_growtree.c#L170).
- **What happens:** The function checks whether the tree node has a child. It visits the sibling in place of that child. It can then visit the same sibling again through a separate check.
- **When it happens:** The tree model reaches a node with a child.
- **Result in the game:** The code can skip the child or visit the sibling twice. If no sibling exists, the next call can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show a path to this branch in a retail tree.
- **How we know:** Source check, 1 December 2026. The retail code checks the child link and passes the sibling link. A second branch can call the same function with the sibling again. Retail references [ChaoMain: 2DEA4, +E0, +E4, +2C, +E8, +30, +F8, +110, +118].
- **Type:** Other.

### Chao fruit placement can leave an extra matrix

- **Location:** `CalcFruitPos`, [src/chao/main/alo_growtree.c#L194](../src/chao/main/alo_growtree.c#L194).
- **What happens:** The function saves the current matrix before it checks two model roots. If there is no root, the function exits without removing the saved matrix.
- **When it happens:** The tree executor calls the function with no model roots.
- **Result in the game:** The matrix stack can keep an extra entry after the call.
- **Can a player see it:** Not known. The results of the checks do not show that it has no roots in this call during play.
- **How we know:** Source check, 1 December 2026. The retail function saves the matrix before the root checks. The second failed check bypasses the matrix removal call. Retail references [ChaoMain: 2DD80, +40, +94, +104, +100].
- **Type:** Other.

### Chao font lookup can read past its glyph tables

- **Location:** `AL_FontGetGlyphBitmapAndWidth`, [src/chao/main/al_font.c#L510](../src/chao/main/al_font.c#L510); `AL_FontGetGlyphBitmapAndWidth`, [src/chao/main/al_font.c#L510](../src/chao/main/al_font.c#L510).
- **What happens:** The function subtracts 32 from a single-byte character code. An input below 32 becomes a large positive glyph index during the conversion. The code can use that index for the width and bitmap outputs.
- **When it happens:** The lookup receives a control character and the code that calls it requests the width or bitmap.
- **Result in the game:** The returned glyph data can come from outside the font tables. The width lookup can access invalid memory.
- **Can a player see it:** Not known. The identified text layout caller filters out these characters.
- **How we know:** Source check, 1 December 2026. The retail conversion and width lookup show that character code 31 selects index 65,535. The glyph upload requests the two output values. On 26 November 2026, a check processes 2,855 messages in 35 tables. All 71,826 drawable glyphs in that check stay within the bitmap limits. A separate check of 447 shipped names gives 2,026 drawable glyphs within those limits. All 4,104 tested combinations of names and panel text stay within those limits.
- **Type:** Out-of-range value.

### The Chao fruit scan can write past its links

- **Location:** `AL_ScanFruit`, [src/chao/main/al_runtime.c#L782](../src/chao/main/al_runtime.c#L782).
- **What happens:** The scan adds one perception link for each fruit that passes the visibility checks. It continues writing after it fills the 32 available links.
- **When it happens:** More than 32 fruit entries pass the visibility checks in one scan.
- **Result in the game:** The scan can change data outside its list of links.
- **Can a player see it:** Not known. The retail registry can hold enough fruit, but the checks do not show this result during play.
- **How we know:** Source check, 1 December 2026. The retail loop advances its output without a capacity check. The retail fruit registry limit is 48 entries. Retail references [ChaoMain: +81E0].
- **Type:** Out-of-range value.

### Chao comparison bars can use an unset position

- **Location:** `AL_DrawParameterCompareBar`, [src/chao/main/al_parameter_draw.c#L401](../src/chao/main/al_parameter_draw.c#L401).
- **What happens:** The function sets each coordinate for three supported alignment values. For an unsupported value, it skips the coordinate assignment and uses an earlier value for that axis.
- **When it happens:** Horizontal or vertical alignment is outside minus 1, zero, and 1.
- **Result in the game:** The bar can draw at an incorrect position.
- **Can a player see it:** Not known. The identified retail call supplies a supported value for the two axes.
- **How we know:** Source check, 1 December 2026. The retail default branches bypass the coordinate writes and reach the draw calculation. The identified call passes minus 1 for the two axes. Retail references [ChaoMain: 1FCF4, +44, +4C, +84, +8C, +B4, 225E8].
- **Type:** Uninitialized value.

### Chao text can use an unset alignment coordinate

- **Location:** `AL_DrawParameterString`, [src/chao/main/al_parameter_draw.c#L292](../src/chao/main/al_parameter_draw.c#L292).
- **What happens:** The draw code sets each coordinate for the supported alignment values. For an unsupported value, it skips the coordinate assignment and draws the glyphs with an earlier value for that axis.
- **When it happens:** The function receives an unsupported horizontal or vertical text alignment.
- **Result in the game:** The glyphs can draw at an incorrect position.
- **Can a player see it:** Not known. The results of the checks do not show an unsupported alignment for this text call during play.
- **How we know:** Source check, 1 December 2026. The retail branches bypass coordinate assignments. The glyph draw calls still use the two coordinates. Retail references [ChaoMain: 1FF08, +110, +118, +150, +158, +29C, +3C4].
- **Type:** Uninitialized value.

### A Chao number can use an unset alignment coordinate

- **Location:** `AL_DrawParameterNumber`, [src/chao/main/al_parameter_draw.c#L250](../src/chao/main/al_parameter_draw.c#L250).
- **What happens:** The draw code sets each coordinate for the supported alignment values. For an unsupported value, it skips the coordinate assignment and uses an earlier value for that axis.
- **When it happens:** The function receives an unsupported horizontal or vertical number alignment.
- **Result in the game:** The number can draw at an incorrect position.
- **Can a player see it:** Not known. The results of the checks do not show an unsupported number alignment during play.
- **How we know:** Source check, 1 December 2026. The retail branches bypass coordinate assignments. The number drawing arguments still use the two coordinates. Retail references [ChaoMain: 2033C, +44, +4C, +8C, +94, +E4].
- **Type:** Uninitialized value.

### A Chao gauge can use an unset alignment coordinate

- **Location:** `AL_DrawParameterBar`, [src/chao/main/al_parameter_draw.c#L187](../src/chao/main/al_parameter_draw.c#L187).
- **What happens:** The draw code sets each coordinate for the supported alignment values. For an unsupported value, it skips the coordinate assignment and uses an earlier value for that axis.
- **When it happens:** The function receives an unsupported horizontal or vertical gauge alignment.
- **Result in the game:** The gauge can draw at an incorrect position.
- **Can a player see it:** Not known. The results of the checks do not show an unsupported gauge alignment during play.
- **How we know:** Source check, 1 December 2026. The retail branches bypass coordinate assignments. The rectangle calculation still uses the two coordinates. Retail references [ChaoMain: 20554, +B0, +B8, +F0, +F8, +120, +128].
- **Type:** Uninitialized value.

### A Chao gauge can read past its color table

- **Location:** `AL_DrawParameterBar`, [src/chao/main/al_parameter_draw.c#L187](../src/chao/main/al_parameter_draw.c#L187).
- **What happens:** The gauge divides its value by 1000 to select two adjacent colors. It reads the two entries without checking that the second entry is in the 11-color table.
- **When it happens:** The gauge receives a value of 10,000 or more.
- **Result in the game:** The gauge can use data outside the color table for its color calculation.
- **Can a player see it:** Not known. The results of the checks do not show a gauge value of 10,000 or more during play.
- **How we know:** Source check, 1 December 2026. The retail instructions calculate the index and load the two colors without a range check. Retail references [ChaoMain: 20554, +12C, +140, +148, +160].
- **Type:** Out-of-range value.

### The Chao transfer manager uses a missing control task

- **Location:** `AL_GBAManagerCreate`, [src/chao/main/al_gba_manager_setup.c#L24](../src/chao/main/al_gba_manager_setup.c#L24).
- **What happens:** The function stores the result of its control-task allocation. It assigns the removal function without checking that the result is a task.
- **When it happens:** The manager allocation succeeds, but the control-task or task-work allocation fails.
- **Result in the game:** The Chao stage setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this combination of allocation results during play.
- **How we know:** Source check, 1 December 2026. The retail stage setup calls the manager constructor. Comparison with retail code shows the unchecked store and the allocator failure paths. Retail references [ChaoMain: 80071E40, 80071E70].
- **Type:** Missing check.

### The Chao race notice uses a missing task

- **Location:** `AL_RaceCreateCongratulationsNotice`, [src/chao/race/al_race_congratulations.c#L99](../src/chao/race/al_race_congratulations.c#L99); `AL_RaceCreateCongratulationsNotice`, [src/chao/race/al_race_congratulations.c#L99](../src/chao/race/al_race_congratulations.c#L99).
- **What happens:** The setup routine creates a task for the congratulations notice. It assigns the display and removal functions without checking that the returned task exists.
- **When it happens:** The race creates the notice and its task allocation fails.
- **Result in the game:** The notice setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure for the notice during play.
- **How we know:** Source check, 1 December 2026. The two retail stores use the same allocation result. The callback references identify the display and removal functions. Retail references [MAIN: 80071E0C, 0x1C, 0x18].
- **Type:** Missing check.

### Adult Chao icon colors can use an unset palette

- **Location:** `AL_CalcIconColor`, [src/chao/main/al_icon.c#L65](../src/chao/main/al_icon.c#L65).
- **What happens:** The function selects a palette for supported adult Chao types. Some type values skip palette selection and then enter the code that uses the palette address.
- **When it happens:** An adult Chao has type 0, 1, 3, or 4, or a type above 25.
- **Result in the game:** The icon color calculation can read incorrect palette data or access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show one of these unsupported types in the color calculation during play.
- **How we know:** Source check, 1 December 2026. The retail switch tables route these values past the palette assignments. The color loop still reads from the palette pointer.
- **Type:** Uninitialized value.

### The Chao texture loader copies only part of a palette

- **Location:** `alpalLoadTexpalette`, [src/chao/main/al_palette.c#L369](../src/chao/main/al_palette.c#L369).
- **What happens:** For ARGB8888, the loader copies 48 bytes into a 192-byte palette. The remaining 144 bytes keep their earlier values.
- **When it happens:** The Chao texture palette input uses ARGB8888, which is mode 6.
- **Result in the game:** The palette calculations can then use old color data for part of the palette.
- **Can a player see it:** Not known. The results of the checks do not show a supplied palette in this mode.
- **How we know:** Source check, 1 December 2026. The retail mode selects a 48-byte copy. The color ratio function reads all 192 bytes from each source palette. On 26 November 2026, a check finds 39 palette files on the North American disc. All 39 files use RGB565 and contain 48 colors. The built-in files do not use the incomplete ARGB8888 copy. Retail references [ChaoMain: 1FA94, 1FA98, 1FBC0, 1FBC4].
- **Type:** Other.

### Chao mesh deformation uses the wrong normal component

- **Location:** `AL_DeformObject`, [src/chao/main/al_deform.c#L1424](../src/chao/main/al_deform.c#L1424).
- **What happens:** The code calculates the Z component of a deformed mesh normal. It starts that calculation with the Y component of the original normal.
- **When it happens:** The model has the mesh flag set and its vertex count has a nonzero value in its lower 16 bits.
- **Result in the game:** The lighting calculation can use an incorrect direction for the surface.
- **Can a player see it:** Not known. The results of the checks do not show a visible lighting effect from this calculation during play.
- **How we know:** Source check, 1 December 2026. The retail code loads the original Y component. That value feeds the calculation stored in the Z component. A check on 26 November 2026 compares the calculation on a mesh from the original disc. At the selected vertex, the game gives a Z value of -0.416967. The calculation with the neutral Z value gives -0.769573. The check does not show the visual result during play. Retail references [ChaoMain: 0x10, 0x14].
- **Type:** Other.

### Chao font lookup can use a glyph index past the loaded font

- **Location:** `AL_FontGetGlyphBitmapAndWidth`, [src/chao/main/al_font.c#L510](../src/chao/main/al_font.c#L510); `AL_FontGetGlyphBitmapAndWidth`, [src/chao/main/al_font.c#L510](../src/chao/main/al_font.c#L510).
- **What happens:** The multibyte decoder calculates an index for the glyph bitmap and width. It does not check the index against the 3,423 loaded glyphs.
- **When it happens:** Text supplies an unsupported multibyte code, and a cache miss requests the glyph bitmap and width.
- **Result in the game:** The font code can read or return data outside the loaded font range.
- **Can a player see it:** Not known. The results of the checks do not show supplied text with one of these codes.
- **How we know:** Source check, 1 December 2026. The retail decoder uses the index for the two outputs. The bitmap loader sets the loaded range, and the cache upload requests the two outputs. The check of 35 message tables reaches multibyte glyph index 3,406. The game loads 3,423 glyphs for this input. The check does not cover all player text. The joined font decoder keeps these two original input behaviors.
- **Type:** Out-of-range value.

### The Chao palette loader can use an unset or old mode

- **Location:** `alpalLoadTexpalette`, [src/chao/main/al_palette.c#L369](../src/chao/main/al_palette.c#L369).
- **What happens:** The file reader returns a failure before it sets the palette mode. The palette loader ignores that result and uses the mode anyway. The mode can be unset on first use or left over from a previous load.
- **When it happens:** The palette file read fails.
- **Result in the game:** The loader can process the palette with an incorrect mode.
- **Can a player see it:** Not known. The results of the checks do not show a failed read of a supplied palette file during play.
- **How we know:** Source check, 1 December 2026. The retail file reader exits before the parser on failure. The caller reads the mode and does not check the read result. The 26 November 2026 check confirms that the built-in palette files have valid headers. The retail loader still has the failed-read path. Retail references [ChaoMain: 1FC4C, 1FC50, 1FC5C, 1FA60, 1FA74, 1FA2C].
- **Type:** Missing check.

### Chao tree creation can use missing task or tree work

- **Location:** `ALO_CreateGrowTree`, [src/chao/main/alo_growtree.c#L861](../src/chao/main/alo_growtree.c#L861).
- **What happens:** The setup routine creates a task and assigns fields without checking the task result. It also uses the tree work without checking its allocation result.
- **When it happens:** The task allocation or the tree work allocation fails.
- **Result in the game:** The tree setup routine can access invalid memory if the allocated value reaches its first use.
- **Can a player see it:** Not known. The results of the checks do not show either allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail task and work stores use their corresponding allocation results. The task allocator can return null when no task is available. Retail references [ChaoMain: 2BFA0, 2BFA4, 2BFB8, 0x34, 2BFB0, 2BFB4, 2C00C]. Retail references [MAIN: 80071E0C].
- **Type:** Missing check.

### The polygon reader skips data after short commands

- **Location:** `saCnkDrawPolygonList`, [src/chao/main/ch_chunk.c#L194](../src/chao/main/ch_chunk.c#L194).
- **What happens:** The reader advances one 16-bit word when it reads a Ninja Null or Bits command. It advances another word even though the command uses only one.
- **When it happens:** The standard polygon reader processes a Ninja Null or Bits command with material overrides disabled.
- **Result in the game:** The following word in the polygon list can go unread. The effect on a displayed model is unknown.
- **Can a player see it:** Not known. The results of the checks do not show the effect of this command sequence during play.
- **How we know:** Source check, 1 December 2026. The retail reader advances the input twice on these commands. The Ninja command definitions give each command a size of one 16-bit word. On 26 November 2026, a check covers 49 draw-call lists and 1,824 Chao template lists. None has a Null or Bits command at a command boundary. A separate check covers 1,873 lists in each of the retail and review builds. The two sets have no one-halfword Null or Bits commands. Four corresponding lists have different contents.
- **Type:** Other.

### The override polygon reader skips data after short commands

- **Location:** `saCnkDrawPolygonListEx`, [src/chao/main/ch_chunk.c#L278](../src/chao/main/ch_chunk.c#L278).
- **What happens:** The reader advances one 16-bit word when it reads a Ninja Null or Bits command. It advances another word even though the command uses only one.
- **When it happens:** The polygon reader processes a Ninja Null or Bits command with material overrides enabled.
- **Result in the game:** The following word in the polygon list can go unread. The effect on a displayed model is unknown.
- **Can a player see it:** Not known. The results of the checks do not show the effect of this command sequence with overrides during play.
- **How we know:** Source check, 1 December 2026. The retail override reader advances the input twice on these commands. The Ninja command definitions give each command a size of one 16-bit word. On 26 November 2026, a check of the retail and review builds finds the same extra advance. The two sets of 1,873 checked lists have no command that causes the extra advance.
- **Type:** Other.

### The Chao race toy presenter uses a missing task

- **Location:** `AL_RaceCreateToyPresenter`, [src/chao/race/al_race_award_presenter.c#L2129](../src/chao/race/al_race_award_presenter.c#L2129).
- **What happens:** The setup routine creates a task for the award presenter. It assigns two routines and sets two work angles without checking that it got a task.
- **When it happens:** The race creates the toy presenter and the task allocation fails.
- **Result in the game:** The award presenter setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail callback stores and task-work loads use the new task result directly. The allocation function can return no task.
- **Type:** Missing check.

### Chao race camera lists can use missing records

- **Location:** `ALR_BuildCameraScriptLists`, [src/chao/race/al_race_camera_manager.c#L277](../src/chao/race/al_race_camera_manager.c#L277).
- **What happens:** The camera list builder allocates a record for a route or event. It copies the record data without checking that the allocation supplied memory.
- **When it happens:** There is an active camera route or event, and its record allocation fails.
- **Result in the game:** The camera list builder can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show either failed allocation during play.
- **How we know:** Source check, 1 December 2026. The retail route and event paths each write through their allocation result without a check.
- **Type:** Missing check.

### Chao race congratulations can use a missing task

- **Location:** `CreateEmblemCongratulationsTask`, [src/chao/karate/al_karate_messages.c#L143](../src/chao/karate/al_karate_messages.c#L143).
- **What happens:** The creator makes a task for the result message. It reads the task work address without checking that the task exists.
- **When it happens:** The race result screen changes to messages and the congratulations task allocation fails.
- **Result in the game:** The result message setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure on the result screen during play.
- **How we know:** Source check, 1 December 2026. The retail code reads the work pointer directly after the task allocation and then writes the message state byte. Retail references [ChaoStgRace: 105A8, 105B0, 0x34, 105B4].
- **Type:** Missing check.

### A Chao motion reads past its position keys

- **Location:** `AL_CalcMotionMatrixTranslate`, [src/chao/main/al_buyobuyo_translate.c#L58](../src/chao/main/al_buyobuyo_translate.c#L58).
- **What happens:** The motion code reads a next position key without checking the key count. The last step of one stock motion reads the start of the angle keys instead.
- **When it happens:** The translation code processes node 1 at frame 36 of the 36-frame STOP motion in row 109.
- **Result in the game:** The position search uses angle data as a position key. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that the game uses this code for that motion frame.
- **How we know:** Source check, 1 December 2026. The compiled search reads the next key. The motion data puts the angle keys immediately after this position track. The original check notes give 26 November 2026. Retail references [ChaoMain: 4045C, 37BBE0, 37BE20].
- **Type:** Out-of-range value.

### Chao gene creation reads past its aptitude list

- **Location:** `AL_GeneCreateGBAEgg`, [src/chao/main/al_gene.c#L202](../src/chao/main/al_gene.c#L202); `AL_GeneCreate`, [src/chao/main/al_gene.c#L79](../src/chao/main/al_gene.c#L79).
- **What happens:** The first aptitude branch shuffles five numbers. It reads eight numbers from that list and writes each value to the two parent gene sets. The last three reads use data beyond the list.
- **When it happens:** The first random number is less than 0.33 during Chao or GBA egg gene creation.
- **Result in the game:** Three aptitude values for each parent come from outside the prepared list. The effect on a Chao during play is unknown.
- **Can a player see it:** Not known. The checks do not show the game using this branch during play.
- **How we know:** Source check, 1 December 2026. The compiled creators write five list values and read eight. The two creators store the low byte of each value in the two gene sets. The original check notes give 26 November 2026. Retail references [ChaoMain: 0x118c8, 0x30, 0x119A8, 0x119B4, 0x119C0, 0x12248, 0x2c, 0x12328, 0x12334, 0x12340].
- **Type:** Out-of-range value.

### A Chao motion reads past its angle keys

- **Location:** `AL_CalcMotionMatrixRotation`, [src/chao/main/al_buyobuyo_translate.c#L166](../src/chao/main/al_buyobuyo_translate.c#L166).
- **What happens:** The motion code reads a next angle key without checking the key count. The last read for one stock motion uses data from the next object.
- **When it happens:** The rotation code processes frame 36 of the STOP motion in row 109.
- **Result in the game:** The angle search uses data beyond its track. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show that the game selects this motion and moves it to that frame.
- **How we know:** Source check, 1 December 2026. The compiled angle search reads past the last key at the packaged motion endpoint. The original check notes give 26 November 2026.
- **Type:** Out-of-range value.

### Chao Race fruit uses a missing world entry

- **Location:** `ALO_RaceFruitDisplay`, [src/chao/race/alo_race_fruit.c#L209](../src/chao/race/alo_race_fruit.c#L209).
- **What happens:** The fruit setup continues when world registration fails. The display function then reads the camera distance without checking for a world entry.
- **When it happens:** The fruit category has no free world entry and the display function reaches its distance check.
- **Result in the game:** The display function tries to read a distance from a missing world entry. An effect during a race is unknown.
- **Can a player see it:** Not known. The checks do not show that the fruit category runs out of entries during a race.
- **How we know:** Source check, 1 December 2026. The compiled setup ignores registration failure. The compiled display function loads camera distance through the entry pointer. Retail references [ChaoMain: 298D0, 29908].
- **Type:** Missing check.

### A Chao Race toy uses a missing world entry

- **Location:** `ALO_RaceKariToyDisplayer`, [src/chao/race/alo_race_karitoy.c#L218](../src/chao/race/alo_race_karitoy.c#L218).
- **What happens:** The toy setup continues when world registration fails. The display function then reads the camera distance without checking for a world entry.
- **When it happens:** The toy category has no free world entry and the display function reaches its distance check.
- **Result in the game:** The display function tries to read a distance from a missing world entry. An effect during a race is unknown.
- **Can a player see it:** Not known. The checks do not show that the toy category runs out of entries during a race.
- **How we know:** Source check, 1 December 2026. The compiled setup ignores registration failure. The compiled display function loads camera distance through the entry pointer. Retail references [ChaoMain: 298D0, 29908].
- **Type:** Missing check.

### Chao Race fruit and toys use missing tasks

- **Location:** `ALO_RaceFruitCreate`, [src/chao/race/alo_race_fruit.c#L261](../src/chao/race/alo_race_fruit.c#L261); `ALO_RaceKariToyCreate`, [src/chao/race/alo_race_karitoy.c#L264](../src/chao/race/alo_race_karitoy.c#L264).
- **What happens:** The fruit and toy creators request tasks. Each one reads task work without checking its allocation result.
- **When it happens:** The game tries to create a Race fruit or toy and task allocation fails.
- **Result in the game:** The creator tries to read work from a missing task. An effect during a race is unknown.
- **Can a player see it:** Not known. The checks do not show either task allocation failure during a race.
- **How we know:** Source check, 1 December 2026. The two compiled creators read task work directly after task allocation.
- **Type:** Missing check.

### Movement setup uses missing work data

- **Location:** `MOV_Init`, [src/chao/adv2_move.c#L848](../src/chao/adv2_move.c#L848).
- **What happens:** The movement setup routine allocates a work record. It writes the initial movement flag without checking that record.
- **When it happens:** Allocation for the 620-byte movement record fails.
- **Result in the game:** The setup routine writes a flag through a missing work record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a movement work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer stores its first flag through the allocation result. Retail references [MAIN: 8002F5C4, 8002F5D0, 0x28].
- **Type:** Missing check.

### Chao bubble setup uses a missing task

- **Location:** `ALO_ShabonCreate`, [src/chao/main/al_behavior/albhv_stoy.c#L1658](../src/chao/main/al_behavior/albhv_stoy.c#L1658).
- **What happens:** The bubble creator requests a task with its work record. It reads task work and sets the display function without checking the task result.
- **When it happens:** The game cannot get the bubble task or allocate its work.
- **Result in the game:** The bubble setup tries to use a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a bubble allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled creator uses the task immediately. The allocator returns no task if either request fails. Retail references [ChaoMain: 49DFC, 49E00, 0x34, 49E08, 49E10]. Retail references [MAIN: 80071E40, 80071E70].
- **Type:** Missing check.

### The Chao Race master uses missing phase data

- **Location:** `AL_RaceMaster / AL_RaceMasterExecutor`, [src/chao/race/al_race_lifecycle.c#L885](../src/chao/race/al_race_lifecycle.c#L885), [src/chao/race/al_race_lifecycle.c#L358](../src/chao/race/al_race_lifecycle.c#L358); `AL_RaceMaster`, [src/chao/race/al_race_lifecycle.c#L885](../src/chao/race/al_race_lifecycle.c#L885).
- **What happens:** The Race master installs its update and saves the result of a phase allocation without a check. The update immediately reads that phase.
- **When it happens:** The stage installs the master and the four-byte phase allocation fails.
- **Result in the game:** The master update tries to read the race phase from a missing record. An effect during a race is unknown.
- **Can a player see it:** Not known. The checks do not show a phase allocation failure during a race.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the allocation result. The next update reads the phase through that pointer.
- **Type:** Missing check.

### A Chao Race opponent reports success without a new model

- **Location:** `AL_RaceOpponentSetType`, [src/chao/main/al_race_opponent.c#L360](../src/chao/main/al_race_opponent.c#L360).
- **What happens:** The function frees the old shape and selects the new type. It ignores a model setup failure and starts the remaining setup routines. It reports success.
- **When it happens:** The root model copy fails or any of three template list allocations fails.
- **Result in the game:** The face setup routine reads the current shape list even though model setup did not complete. An effect during a race is unknown.
- **Can a player see it:** Not known. The checks do not show this model setup failure in a race.
- **How we know:** Source check, 1 December 2026. The compiled type setter discards the model builder result before face setup and then returns success. Retail references [ChaoMain: 2644C, 26458, 2645C, 26460, 2647C, 26724, 26750, 267F4, 26870].
- **Type:** Missing check.

### The Kindergarten idle controller uses missing work data

- **Location:** `AL_KinderIdleMotionExecutor`, [src/chao/kindergarten/alg_kinder_idle_motion.c#L32](../src/chao/kindergarten/alg_kinder_idle_motion.c#L32).
- **What happens:** The first update requests a work record. It writes the initial state without checking the result.
- **When it happens:** The first idle update cannot allocate its sixteen-byte record.
- **Result in the game:** The controller tries to set a state through a missing record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a Kindergarten idle allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled first update writes through the allocation result before it saves that result in the task. Retail references [MAIN: 0x10, 0x11A2C, 0x11A30, 0x40].
- **Type:** Missing check.

### The Kindergarten entrance uses a missing door task

- **Location:** `AL_KinderEntranceTransitionExecutor`, [src/chao/kindergarten/alg_kinder.c#L20](../src/chao/kindergarten/alg_kinder.c#L20).
- **What happens:** The transition stores the result of door task creation without a check. It then gives that result to the opening or closing function.
- **When it happens:** The door task allocation fails and the transition reaches an opening or closing threshold.
- **Result in the game:** The selected function tries to read work from a missing door task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a door task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled transition continues after door creation. The two compiled door functions read task work through their argument.
- **Type:** Missing check.

### A Chao shadow uses missing render work

- **Location:** `al_draw_1`, [src/chao/main/al_draw.c#L572](../src/chao/main/al_draw.c#L572).
- **What happens:** The shadow setup routine allocates render work. It stores the requested shadow size without checking the record.
- **When it happens:** A shadow task exists and its render work allocation fails.
- **Result in the game:** The setup routine tries to set the size through a missing record. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a shadow render work allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled initializer reloads the stored allocation result and writes the size directly. Retail references [ChaoMain: 0x370, 0x38].
- **Type:** Missing check.

### Some adult Chao icon types use a color source that the game does not set

- **Location:** `AL_CalcIconColor`, [src/chao/main/al_icon.c#L65](../src/chao/main/al_icon.c#L65).
- **What happens:** The icon code selects a color source for known adult types. Some unsupported adult types use a color source that the code does not set.
- **When it happens:** An adult Chao has type zero, one, three, four, or a value above 25 when the icon color code runs.
- **Result in the game:** The icon color calculation can read from the wrong address.
- **Can a player see it:** Not known. The evidence identifies the unsupported types but does not show a result in play.
- **How we know:** Source check, 1 December 2026. A check of the original dispatch and the two compiled modes shows which paths set and read the color source.
- **Type:** Uninitialized value.

### The Chao kindergarten can reset a camera that it does not create

- **Location:** `AL_KinderResetCameraTask`, [src/chao/kindergarten/alg_kinder_room.c#L200](../src/chao/kindergarten/alg_kinder_room.c#L200).
- **What happens:** The factory can give no new camera when a normal camera exists. The panel reset uses the saved task address without a check.
- **When it happens:** A normal camera exists at room startup and the entry panel later resets that camera.
- **Result in the game:** The reset can read at an invalid address.
- **Can a player see it:** Not known. The checks do not show this sequence during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the result that the factory gives when a camera exists and the later reset read.
- **Type:** Missing check.

### A Chao animation can read past its last position key

- **Location:** `AL_CalcMotionMatrixTranslate`, [src/chao/main/al_buyobuyo_translate.c#L58](../src/chao/main/al_buyobuyo_translate.c#L58); `AL_CalcMotionMatrixTranslate`, [src/chao/main/al_buyobuyo_translate.c#L58](../src/chao/main/al_buyobuyo_translate.c#L58).
- **What happens:** The two position searches read the next key in the animation. They do not check the number of keys before that read.
- **When it happens:** The search reaches the last key in either track.
- **Result in the game:** The animation calculation can read a position outside the track.
- **Can a player see it:** Not known. A controlled trace shows the read, but the checks do not show the visible effect.
- **How we know:** Source check, 1 December 2026. The retail code shows the two reads. A controlled trace shows the read at the last key.
- **Type:** Out-of-range value.

### The Chao race can set camera routines on a missing task

- **Location:** `ALR_CreateCameraManager`, [src/chao/race/al_race_camera_manager.c#L198](../src/chao/race/al_race_camera_manager.c#L198).
- **What happens:** The race tries to create a camera manager task. It sets two routines and reads the work data without checking the result.
- **When it happens:** No camera manager exists and the game cannot create the task.
- **Result in the game:** The race setup can read or write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and the unchecked uses that follow.
- **Type:** Missing check.

### Stage title returns an unset task address

- **Location:** `ALO_CreateStageTitle`, [src/chao/main/al_stage_title.c#L108](../src/chao/main/al_stage_title.c#L108).
- **What happens:** The function skips task creation while a stage title is active. It then returns a task address that it did not set.
- **When it happens:** The game requests a stage title while another title is active.
- **Result in the game:** No visible result. The six known callers discard the returned address.
- **Can a player see it:** No. The known callers do not use the return value.
- **How we know:** Source check, 1 December 2026. The retail code skips the task assignment on the busy path. The REL import check finds no other callers. Retail references [ChaoMain: 0x31104].
- **Type:** Uninitialized value.

### Karate introduction reads its first sprite setting from outside the routine

- **Location:** `AL_KarateBoutIntroWideDisplay`, [src/chao/karate/al_karate_hud.c#L852](../src/chao/karate/al_karate_hud.c#L852).
- **What happens:** The bout introduction copies a sprite animation value before the routine sets it. The glyph function sets a new value before it draws the sprite.
- **When it happens:** The known dispatchers start the wide bout introduction.
- **Result in the game:** No visible result on the known paths. The two dispatchers supply zero and the draw uses the new value.
- **Can a player see it:** No. The glyph function replaces the initial value before the draw.
- **How we know:** Source check, 1 December 2026. The two main-game dispatcher paths and the Chao callback show the value and its replacement. Retail references [MAIN: 800717F0, 80071898, 0xA4].
- **Type:** Uninitialized value.

### Karate camera sets its arrival flag twice

- **Location:** `KarateCameraExec`, [src/chao/karate/al_karate_camera_update.c#L45](../src/chao/karate/al_karate_camera_update.c#L45).
- **What happens:** In mode 9, the camera can reach the two requested points. The arrival flag is true before the code sets it to true again.
- **When it happens:** The two camera points stop before the bout results camera reaches its time limit.
- **Result in the game:** No visible result from the extra write. It leaves the flag unchanged.
- **Can a player see it:** No. The extra write does not change the flag.
- **How we know:** Source check, 1 December 2026. Controlled placements reach the write. The regular results placement reaches its time limit first.
- **Type:** Other.

### Karate result function can omit the winner

- **Location:** `AL_KarateDetermineBoutResult`, [src/chao/karate/al_karate_chao.c#L1624](../src/chao/karate/al_karate_chao.c#L1624).
- **What happens:** The function sets a winner only in timer mode 3 or 4. In other modes, it returns without setting the result.
- **When it happens:** The function receives a timer mode other than 3 or 4.
- **Result in the game:** No visible result on the known call paths. Every known caller goes through mode 3 or 4.
- **Can a player see it:** No. The known callers do not reach the return with an unset result.
- **How we know:** Source check, 1 December 2026. The retail branch and the five caller paths show the mode conditions.
- **Type:** Missing return value.

### Chao toy scan omits its return value

- **Location:** `AL_ScanToys`, [src/chao/main/al_runtime.c#L600](../src/chao/main/al_runtime.c#L600).
- **What happens:** The toy scan finishes without setting a return value. The perception update uses the remaining value as the toy scan result.
- **When it happens:** The Chao intention update calls the perception update and its toy scan.
- **Result in the game:** No visible result through the known intention caller. It ignores the combined result.
- **Can a player see it:** No. The known intention caller does not use the combined value.
- **How we know:** Source check, 1 December 2026. The retail scan return omits an assignment. The perception update reads the scan result.
- **Type:** Missing return value.

### Chao tree scan omits its return value

- **Location:** `AL_ScanTrees`, [src/chao/main/al_runtime.c#L668](../src/chao/main/al_runtime.c#L668).
- **What happens:** The tree scan finishes without setting a return value. The perception update uses the remaining value as the tree scan result.
- **When it happens:** The Chao intention update calls the perception update and its tree scan.
- **Result in the game:** No visible result through the known intention caller. It ignores the combined result.
- **Can a player see it:** No. The known intention caller discards the combined value.
- **How we know:** Source check, 1 December 2026. The retail tree scan return and perception update show the missing assignment and the read.
- **Type:** Missing return value.

### Chao fruit scan omits its return value

- **Location:** `AL_ScanFruit`, [src/chao/main/al_runtime.c#L782](../src/chao/main/al_runtime.c#L782).
- **What happens:** The fruit scan ends without setting a return value. The perception update uses the remaining value as the fruit scan result.
- **When it happens:** The Chao intention update calls the perception update and its fruit scan.
- **Result in the game:** No visible result through the known intention caller. It ignores the combined result.
- **Can a player see it:** No. The known intention caller discards the combined value.
- **How we know:** Source check, 1 December 2026. The retail fruit scan return omits an assignment. The perception update reads the result.
- **Type:** Missing return value.

### Chao peer scan omits its return value

- **Location:** `AL_ScanChao`, [src/chao/main/al_runtime.c#L851](../src/chao/main/al_runtime.c#L851).
- **What happens:** The scan for nearby Chao ends without setting its return value. The perception update uses the remaining value as the peer scan result.
- **When it happens:** The Chao intention update calls the perception update and its peer scan.
- **Result in the game:** No visible result through the known intention caller. It ignores the combined result.
- **Can a player see it:** No. The known intention caller does not use the combined value.
- **How we know:** Source check, 1 December 2026. The retail peer scan return omits an assignment. The perception update reads the result.
- **Type:** Missing return value.

### Chao player scan omits its return value

- **Location:** `AL_ScanPlayer`, [src/chao/main/al_runtime.c#L920](../src/chao/main/al_runtime.c#L920).
- **What happens:** The player scan finishes without setting a return value. The perception update uses the remaining value as the player scan result.
- **When it happens:** The Chao intention update calls the perception update and its player scan.
- **Result in the game:** No visible result through the known intention caller. It ignores the combined result.
- **Can a player see it:** No. The known intention caller discards the combined value.
- **How we know:** Source check, 1 December 2026. The retail player scan returns without setting a result. The perception update reads the result.
- **Type:** Missing return value.

### Chao race position request omits its result when the two queues are full

- **Location:** `AL_RaceKarimonoReservePosition`, [src/chao/race/al_race_pickup.c#L170](../src/chao/race/al_race_pickup.c#L170).
- **What happens:** The function returns a number for a successful insertion. When the two queues are full, it returns without setting a value.
- **When it happens:** All eight reservation slots contain entries.
- **Result in the game:** No visible result from the missing value. The only known caller discards it.
- **Can a player see it:** No. The only caller identified in the retail modules does not use the value.
- **How we know:** Source check, 1 December 2026. The retail caller immediately replaces the result. The reference check covers all 94 retail RELs. Retail references [ChaoStgRace: 0xBAF0, 0x34, 0xBAF4].
- **Type:** Missing return value.

### Lobby exit prepares a sprite that it never draws

- **Location:** `ALO_LobbyExitDisplay`, [src/chao/lobby/al_lobby_portal.c#L123](../src/chao/lobby/al_lobby_portal.c#L123).
- **What happens:** The portal display sets eight values in a local sprite. It draws three portal models and does not submit the sprite.
- **When it happens:** The lobby exit portal runs its display routine.
- **Result in the game:** No visible result from the sprite setup. The function draws the portal models.
- **Can a player see it:** No. The display does not use the prepared sprite.
- **How we know:** Source check, 1 December 2026. Checks of the source and retail code show eight writes to the sprite. Removing them makes the compiled function smaller.
- **Type:** Other.

### Chao race finish update reads task data that it never uses

- **Location:** `AL_RaceMasterExecutor`, [src/chao/race/al_race_lifecycle.c#L357](../src/chao/race/al_race_lifecycle.c#L357).
- **What happens:** The race update reads its own task work during each racer iteration. It uses the racer's work data for the icon and flag updates. The update does not use the value from its first read.
- **When it happens:** The race reaches phase 7, and a finish-order slot contains a racer.
- **Result in the game:** No visible result from the extra read. The icon and flag operations use the racer data.
- **Can a player see it:** No. The code does not use the value from the extra read.
- **How we know:** Source check, 1 December 2026. The retail code follows the read with the icon and flag operations and then replaces or restores the unused value.
- **Type:** Other.

### A Chao race name copy also writes the GBA type

- **Location:** `AL_CreateRaceOpponentParam`, [src/chao/main/al_race_roster.c#L118](../src/chao/main/al_race_roster.c#L118); `AL_CreateRaceOpponentParam`, [src/chao/main/al_race_roster.c#L118](../src/chao/main/al_race_roster.c#L118).
- **What happens:** The function copies eight bytes into a name with space for seven. The eighth byte writes the adjacent GBA type field.
- **When it happens:** The function creates a race opponent with a name index below 7.
- **Result in the game:** No visible result with the supplied names. The last name byte is zero and the function sets the adjacent field to zero.
- **Can a player see it:** No. The two retail name tables supply zero for the extra byte.
- **How we know:** Source check, 1 December 2026. The two retail copies request eight bytes. The save layout places the GBA type immediately after the name. Retail references [ChaoMain: 0x94, 0xB0, 0x12, 0x19].
- **Type:** Out-of-range value.

### Chao attention removal does not return a value

- **Location:** `ALW_AttentionOff`, [src/chao/main/al_world.c#L225](../src/chao/main/al_world.c#L225).
- **What happens:** The function either clears the attention flags or exits without changing them. The two paths give no numeric result.
- **When it happens:** A caller asks the Chao world code to turn off attention.
- **Result in the game:** No visible result from the returned value. The identified callers discard it.
- **Can a player see it:** No. All five identified retail callers discard the value.
- **How we know:** Source check, 1 December 2026. The two retail exits leave the input task pointer in place. The SDK declaration specifies a numeric result. Retail references [ChaoMain: 0x814, 0x838, 0x81C, 0x834].
- **Type:** Missing return value.

### Chao bubble creation returns a random number

- **Location:** `ALO_ShabonCreate`, [src/chao/main/al_behavior/albhv_stoy.c#L1658](../src/chao/main/al_behavior/albhv_stoy.c#L1658).
- **What happens:** The bubble creator uses its second random number to set the initial radius. It also returns that number to its caller.
- **When it happens:** The bubble creator completes successfully.
- **Result in the game:** No visible result from the return value. The known caller continues without using it.
- **Can a player see it:** No. The only known retail caller ignores the return value.
- **How we know:** Source check, 1 December 2026. The compiled creator leaves the second random value in the return value storage. The caller immediately replaces it. Retail references [ChaoMain: 49D40, 49D44].
- **Type:** Other.

### The Kindergarten idle controller uses an unset frame

- **Location:** `AL_KinderIdleMotionExecutor`, [src/chao/kindergarten/alg_kinder_idle_motion.c#L32](../src/chao/kindergarten/alg_kinder_idle_motion.c#L32).
- **What happens:** The first update allocates work and sets its state. It adds 0.2 to the frame before it sets an initial frame. The update then replaces that value.
- **When it happens:** The first idle update gets a work record.
- **Result in the game:** No visible result from the temporary value on this path. The update then sets the frame to its initial value.
- **Can a player see it:** No. The compiled first update replaces the temporary frame value.
- **How we know:** Source check, 1 December 2026. The compiled update sets the state and motion index but reads the frame before its first assignment.
- **Type:** Uninitialized value.

## Menus

### Emblem result rows use unset values for two categories

- **Location:** `EmblemResultDrawNumericRows`, [src/menu/advertise/emblem_result.c#L282](../src/menu/advertise/emblem_result.c#L282).
- **What happens:** The result display has draw paths for categories 5 and 6. These paths read two values without assigning them in the function.
- **When it happens:** The results screen tries to draw its numeric rows for category 5 or 6.
- **Result in the game:** The category draw path uses unset values. The visible effect is unknown.
- **Can a player see it:** Not known. The known menu and resume paths do not reach these categories.
- **How we know:** Source check, 1 December 2026. The retail draw code shows the two reads. Menu and resume tests and the saved state analysis exclude the two categories on their tested paths. Retail references [advertiseD: 0x1960C, 0x196B4, 0x196CC].
- **Type:** Uninitialized value.

### Emblem save summary draws three unset time digits

- **Location:** `EmblemResultDrawSaveSummary`, [src/menu/advertise/emblem_result.c#L394](../src/menu/advertise/emblem_result.c#L394).
- **What happens:** The second save summary draws three time digits. The draw reads the digits from local values that this branch does not set.
- **When it happens:** The challenge panel selects the second save summary.
- **Result in the game:** The summary can show incorrect digits for the time.
- **Can a player see it:** Not known. No gameplay test shows that it selects this path.
- **How we know:** Source check, 1 December 2026. The retail digit draw reads three values. Only the other branch sets those values.
- **Type:** Uninitialized value.

### Advertise startup clears memory after its light array

- **Location:** `AdvertiseInit`, [src/menu/advertise/display_task.c#L57](../src/menu/advertise/display_task.c#L57).
- **What happens:** The startup loop counts the size of the light array in bytes. It clears four bytes for every byte in that count. The loop clears four times the size of the array.
- **When it happens:** AdvertiseInit runs during normal Advertise startup before it checks the game state.
- **Result in the game:** The extra writes clear other lighting, mini-event and character work data. The visible effect is unknown.
- **Can a player see it:** Not known. Startup runs the loop, and no check shows a visible result from the writes after the array.
- **How we know:** Source check, 1 December 2026. The source check and the retail loop show a write of four bytes of zeros each time. The data layout identifies the data after the array.
- **Type:** Out-of-range value.

### Title menu can write routines through an empty task address

- **Location:** `CreateNiseTitle`, [src/menu/advertise/title_menu.c#L226](../src/menu/advertise/title_menu.c#L226).
- **What happens:** The title setup allocates a new task. It writes its display and removal routines through the returned address without checking for failure.
- **When it happens:** Task allocation or task work allocation fails during normal title menu setup.
- **Result in the game:** The setup can try to write to an invalid address.
- **Can a player see it:** Not known. No runtime test shows this allocation failure.
- **How we know:** Source check, 1 December 2026. Checks of the source and retail code show that task creation and the two callback writes have no check between them.
- **Type:** Missing check.

### The message window can return its input text ID

- **Location:** `AdvertiseCreateMessageWindow`, [src/menu/advertise/menu_text_lookup.c#L6](../src/menu/advertise/menu_text_lookup.c#L6).
- **What happens:** The function selects menu text for five supported languages. For other language values, it skips text selection and exits without setting a new result.
- **When it happens:** The stored language is outside 0 through 4.
- **Result in the game:** Code that calls the function can receive the text ID in place of a window result.
- **Can a player see it:** Not known. The retail options select only supported languages.
- **How we know:** Source check, 1 December 2026. The retail branches for unsupported languages reach the exit without setting a result. The matching build shows the sequence.
- **Type:** Missing return value.

### The first kart record uses an unset depth value

- **Location:** `KartRaceDrawRecordTable`, [src/menu/advertise/kart_display.c#L380](../src/menu/advertise/kart_display.c#L380).
- **What happens:** The draw code reads a depth value before it sets that value. It applies a depth correction and uses the result for the first record.
- **When it happens:** The single-player kart records panel draws in a mode below 3.
- **Result in the game:** The first record can draw at an incorrect depth.
- **Can a player see it:** Not known. The results of the checks do not show the effect on the panel during play.
- **How we know:** Source check, 1 December 2026. The retail loop loads the depth value before its first store and uses the corrected value in the draw call.
- **Type:** Uninitialized value.

### Emblem result text uses an unset text address

- **Location:** `EmblemResultFormatMessage`, [src/menu/advertise/emblem_result.c#L526](../src/menu/advertise/emblem_result.c#L526).
- **What happens:** The function selects source text for the five supported languages. If it receives an unsupported language, it copies text through an address it did not set.
- **When it happens:** The language value is outside 0 through 4.
- **Result in the game:** The text copy can read invalid memory or copy incorrect text.
- **Can a player see it:** Not known. The results of the checks do not show an unsupported language here during play.
- **How we know:** Source check, 1 December 2026. The retail language branches bypass all assignments to the pointer before the byte copy.
- **Type:** Uninitialized value.

### An emblem message layout uses an unset depth value

- **Location:** `EmblemResultDrawMessageLayout`, [src/menu/advertise/emblem_result.c#L566](../src/menu/advertise/emblem_result.c#L566).
- **What happens:** The layout code skips the first position copy when the first item is an end marker. It then reads the unset depth value for its final correction.
- **When it happens:** The game selects a layout record that starts with an end marker.
- **Result in the game:** The adjusted depth can contain an incorrect value.
- **Can a player see it:** Not known. Retail data includes this record, but the checks do not show that the game selects it during play.
- **How we know:** Source check, 1 December 2026. The retail layout table contains a record with an immediate end marker. The retail branch skips the depth write and still reads the value.
- **Type:** Uninitialized value.

### The emblem message page reads past the layout table

- **Location:** `EmblemResultDrawMessagePage`, [src/menu/advertise/emblem_result.c#L603](../src/menu/advertise/emblem_result.c#L603).
- **What happens:** The code reads a height from the layout table before it checks the page index. An invalid index can select memory outside the table.
- **When it happens:** The function receives an index outside its 25 layout records.
- **Result in the game:** The draw code can read an incorrect height or access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show an invalid page index during play.
- **How we know:** Source check, 1 December 2026. The retail load from the layout table comes before the comparison of the index.
- **Type:** Out-of-range value.

### The menu fade setup uses a missing task

- **Location:** `CreateFadeManager`, [src/menu/advertise/menu_fade.c#L60](../src/menu/advertise/menu_fade.c#L60).
- **What happens:** The menu creates a fade manager task. It assigns the display and removal functions before it saves the task, without checking that allocation succeeded.
- **When it happens:** The fade manager task allocation fails.
- **Result in the game:** The menu fade setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The two retail callback stores use the new task result without a conditional branch. Retail references [MAIN: 80071E0C, +14, +18].
- **Type:** Missing check.

### Options menu setup uses a missing task

- **Location:** `CreateOptionsMenu`, [src/menu/advertise/options_menu.c#L587](../src/menu/advertise/options_menu.c#L586).
- **What happens:** The function creates a task for the options menu. It assigns the display and removal functions without checking that the task exists.
- **When it happens:** The options menu task allocation fails.
- **Result in the game:** The options menu setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The two retail callback stores use the new task result before the function saves it in menu state. Retail references [MAIN: 80071E0C, +14, +18].
- **Type:** Missing check.

### The story summary setup uses a missing task

- **Location:** `CreateArasuji`, [src/menu/advertise/story_summary.c#L131](../src/menu/advertise/story_summary.c#L131).
- **What happens:** The function creates a menu task for Arasuji. It assigns the display and removal functions without checking that the task exists.
- **When it happens:** The story summary task allocation fails.
- **Result in the game:** The story summary setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The two retail callback stores use the new task result before the function saves it in menu state. Retail references [MAIN: 80071E0C, +14, +18].
- **Type:** Missing check.

### A Chao emblem award can become active without a task

- **Location:** `CreateEmblemAwardScene`, [src/menu/emblem_get/emblem_scene.c#L26](../src/menu/emblem_get/emblem_scene.c#L26).
- **What happens:** The scene creator saves the allocation result without a check. It sets the scene active even if the allocation returns no task.
- **When it happens:** The Chao emblem award scene task allocation fails.
- **Result in the game:** The scene check can report an active award without a task to run the scene.
- **Can a player see it:** Not known. The results of the checks do not show the failure or show how the scene recovers during play.
- **How we know:** Source check, 1 December 2026. The retail code sets the flag on the same path that saves the unchecked task pointer. The active check reads that flag. Retail references [ChaoStgRace: 10A08, 10A14, 10A24].
- **Type:** Missing check.

### The TV settings icon uses a missing task

- **Location:** `CreateTvSetting`, [src/menu/advertise/menu_icon_motion.c#L161](../src/menu/advertise/menu_icon_motion.c#L161).
- **What happens:** The function creates an icon task for the TV settings menu. It assigns the display and removal functions without checking the allocation result.
- **When it happens:** The TV settings icon task allocation fails.
- **Result in the game:** The menu icon setup can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this allocation failure during play.
- **How we know:** Source check, 1 December 2026. The retail function writes the two callbacks through the result before it saves the task.
- **Type:** Missing check.

### The options menu can use a missing card warning task

- **Location:** `OptionsInputController`, [src/menu/advertise/options_input.c#L76](../src/menu/advertise/options_input.c#L76).
- **What happens:** The options setup saves the result of card warning creation without a check. In state 20, the options menu reads the task update function through that address.
- **When it happens:** The card warning task allocation fails and the options menu reaches state 20.
- **Result in the game:** The options menu can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this combination of allocation failure and menu state during play.
- **How we know:** Source check, 1 December 2026. The retail setup saves the card warning result. The code then loads the saved pointer and its update function without a check.
- **Type:** Missing check.

### The title demo can use a missing card warning task

- **Location:** `AdvertiseControlAlphaTitle`, [src/menu/advertise/menu_launch_and_roster_input.c#L777](../src/menu/advertise/menu_launch_and_roster_input.c#L777).
- **What happens:** The title setup saves the card warning task result without a check. In state 5, the demo reads the task update function through that address.
- **When it happens:** The card warning task allocation fails and the demo reaches state 5.
- **Result in the game:** The title demo can access invalid memory.
- **Can a player see it:** Not known. The results of the checks do not show this combination of allocation failure and demo state during play.
- **How we know:** Source check, 1 December 2026. The retail title setup saves the card warning result. The code then loads the saved pointer and its update function without a check.
- **Type:** Missing check.

### An empty Options ring can divide by zero

- **Location:** `OptionsUpdateItemRingLayout`, [src/menu/advertise/options_menu.c#L119](../src/menu/advertise/options_menu.c#L119).
- **What happens:** The Options menu counts available items. It divides a full turn by that count before it checks whether the list is empty.
- **When it happens:** The item or status panel is active and all 11 availability flags are clear.
- **Result in the game:** The menu divides by zero during its angle calculation. The effect on the menu during play is unknown.
- **Can a player see it:** Not known. The checks do not show this panel active with no items.
- **How we know:** Source check, 1 December 2026. The compiled menu divides by the availability count before the draw loop. The reset sets all 11 flags to zero.
- **Type:** Missing check.

### An Omochao push update uses missing contact work

- **Location:** `UpdateMovableObjectPush`, [src/menu/advertise/contact_capture.c#L433](../src/menu/advertise/contact_capture.c#L433).
- **What happens:** The Omochao setup continues if contact work allocation fails. A push update then reads a contact flag without checking the work record.
- **When it happens:** Contact work allocation fails and the update takes the path for a clear held flag.
- **Result in the game:** The update tries to read a flag from missing contact work. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show this contact allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled setup stores the allocation result. The compiled push update reads the flags through it. Retail references [Advertise: 0x38FA4, 0x188, 0x38FB4, 0x39114, 0x3C, 0x3F788, 0x3E5C8, 0x391C0, 0x391C4, 0x60].
- **Type:** Missing check.

### TV settings skip a retry after the textures fail to load

- **Location:** `LoadTvSettingTextures`, [src/menu/advertise/menu_icon_motion.c#L189](../src/menu/advertise/menu_icon_motion.c#L189).
- **What happens:** The icon loader tries to open the TV settings archive. It sets the loaded flag even if it cannot open the archive.
- **When it happens:** All three attempts to open the TV settings archive fail.
- **Result in the game:** Later requests skip the icon load until cleanup clears the flag. The screen result is unknown.
- **Can a player see it:** Not known. The checks do not show a TV settings archive open failure during play.
- **How we know:** Source check, 1 December 2026. The compiled loader sets the flag without checking the archive result. That flag controls whether the next call starts a load. Retail references [Advertise: 31F44]. Retail references [MAIN: 80072820, 80072458, 800724B4, 0x0C, 31F54, 31F28].
- **Type:** Missing check.

### Screen effect setup uses a missing task

- **Location:** `CreateScreenEffect`, [src/menu/advertise/screen_effect.c#L186](../src/menu/advertise/screen_effect.c#L186).
- **What happens:** The screen effect creator requests a task. It sets the display and cleanup functions without checking the returned task.
- **When it happens:** Screen effect task allocation fails.
- **Result in the game:** The creator tries to set functions through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show a task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The compiled creator writes the two functions before it saves the task. Retail references [Advertise: 18C60, 18C70, 18C7C, 18C88].
- **Type:** Missing check.

### The screen effect skips a retry after its theme fails to load

- **Location:** `ScreenEffectChangeTheme`, [src/menu/advertise/screen_effect.c#L112](../src/menu/advertise/screen_effect.c#L112).
- **What happens:** The updater saves the selected theme before it loads the archive. The caller sets the resource flag even if the archive does not open.
- **When it happens:** All three attempts to open the theme archive fail.
- **Result in the game:** The effect does not retry that load until a reset or a new theme. The screen result is unknown.
- **Can a player see it:** Not known. The checks do not show a theme archive open failure during play.
- **How we know:** Source check, 1 December 2026. The compiled updater saves the theme before the loader call. Its caller sets the loaded flag without a success check. Retail references [Advertise: 18810, 188BC, 18D78, 18D88]. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The new menu and stage map use missing tasks

- **Location:** `CreateNewMenu`, [src/menu/advertise/new_menu.c#L250](../src/menu/advertise/new_menu.c#L250); `CreateStageMap`, [src/menu/advertise/stage_map.c#L705](../src/menu/advertise/stage_map.c#L705).
- **What happens:** The menu and stage map creators request tasks. Each writes the display and cleanup functions without checking the result.
- **When it happens:** Task allocation fails during creation of the new menu or stage map.
- **Result in the game:** The creator tries to write its task functions through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show either task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The two compiled creators write the two task functions immediately after allocation.
- **Type:** Missing check.

### The new menu and stage map skip a retry after a load failure

- **Location:** `LoadNewMenuTextures`, [src/menu/advertise/new_menu.c#L294](../src/menu/advertise/new_menu.c#L294); `LoadStageMapTextures`, [src/menu/advertise/stage_map.c#L752](../src/menu/advertise/stage_map.c#L752).
- **What happens:** The texture loaders try to open their selected archives. Each sets its loaded flag even if the archive does not open.
- **When it happens:** All three attempts to open the selected archive fail.
- **Result in the game:** Later requests skip the texture load while the flag is set. The screen result is unknown.
- **Can a player see it:** Not known. The checks do not show either archive open failure during play.
- **How we know:** Source check, 1 December 2026. The two compiled loaders set the flag without checking the archive result. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The story menu and main menu use missing tasks

- **Location:** `CreateStoryMain`, [src/menu/advertise/story_main.c#L30](../src/menu/advertise/story_main.c#L30); `CreateMainMenu`, [src/menu/advertise/main_menu.c#L201](../src/menu/advertise/main_menu.c#L201).
- **What happens:** Each menu creator requests a task. Each one sets the display and cleanup functions without checking that the task exists.
- **When it happens:** Task allocation fails during story menu or main menu creation.
- **Result in the game:** The creator tries to set the task functions through a missing task. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show either menu task allocation failure during play.
- **How we know:** Source check, 1 December 2026. The two compiled menu creators store their task functions directly after allocation.
- **Type:** Missing check.

### The story menu and main menu skip a retry after a load failure

- **Location:** `LoadStoryMainTextures`, [src/menu/advertise/story_main.c#L65](../src/menu/advertise/story_main.c#L65); `LoadMainMenuTextures`, [src/menu/advertise/main_menu.c#L243](../src/menu/advertise/main_menu.c#L243).
- **What happens:** Each menu loader tries to open a texture archive. It sets the loaded flag even when the archive does not open.
- **When it happens:** All three attempts to open the menu archive fail.
- **Result in the game:** Later requests skip the menu texture load until reset. The screen result is unknown.
- **Can a player see it:** Not known. The checks do not show either archive open failure during play.
- **How we know:** Source check, 1 December 2026. The two compiled menu loaders set their loaded flags without checking the archive result. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The demo title can set routines on a missing task

- **Location:** `CreateTgsTitle`, [src/menu/advertise/demo_menu_draw.c#L140](../src/menu/advertise/demo_menu_draw.c#L140).
- **What happens:** The game tries to create the demo title task. It sets the draw and removal routines without checking whether the task exists.
- **When it happens:** The game cannot create the task when it starts the demo menu.
- **Result in the game:** The setup writes at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the task creation and the two routine writes. Retail references [Advertise: 339EC, 339FC, 33A08].
- **Type:** Missing check.

### The demo title can stop trying to load missing textures

- **Location:** `LoadTgsTitleTextures`, [src/menu/advertise/demo_menu_draw.c#L200](../src/menu/advertise/demo_menu_draw.c#L200).
- **What happens:** The game tries to open the demo title texture archive. It records that the textures are ready when the last attempt fails.
- **When it happens:** The game cannot open the archive on any attempt.
- **Result in the game:** The title does not try to load the textures again until reset.
- **Can a player see it:** Not known. The checks do not show a retail menu with this file error.
- **How we know:** Source check, 1 December 2026. The retail loader reports an error after three attempts, but its caller still sets the ready flag. Retail references [Advertise: 33C54, 33C58, 33C64]. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### A title display can stay active without its textures

- **Location:** `CreateNiseTitle`, [src/menu/advertise/title_menu.c#L226](../src/menu/advertise/title_menu.c#L226).
- **What happens:** The game starts the title display task and sets its routines. It keeps the task active if the texture archive does not open.
- **When it happens:** All attempts to open the title-screen texture archive fail.
- **Result in the game:** The title display can run without the texture data it needs.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code tries to open the forcus archive. It keeps the title task and its routines active when the file does not open. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The kart record menu can use a missing task

- **Location:** `CreateKartRaceMenu`, [src/menu/advertise/kart_display.c#L811](../src/menu/advertise/kart_display.c#L811).
- **What happens:** The menu tries to create a task for the kart records. It sets the draw and removal routines without a check.
- **When it happens:** The game cannot create the menu task.
- **Result in the game:** The menu setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the creation call and the two routine writes.
- **Type:** Missing check.

### The kart record menu can report missing textures as ready

- **Location:** `LoadKartRaceTextures`, [src/menu/advertise/kart_display.c#L857](../src/menu/advertise/kart_display.c#L857).
- **What happens:** The menu tries to open three texture archives. It marks all three as ready even if one of them does not open.
- **When it happens:** The final attempt to open at least one archive fails.
- **Result in the game:** The menu can continue without all of its textures.
- **Can a player see it:** Not known. The checks do not show a retail menu with this file error.
- **How we know:** Source check, 1 December 2026. The retail code shows the three load calls and the unconditional ready flag. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The match settings menu can use a task that does not exist

- **Location:** `CreateBattleB`, [src/menu/advertise/match_settings.c#L542](../src/menu/advertise/match_settings.c#L542).
- **What happens:** The menu tries to create its task. It sets task routines without checking the result.
- **When it happens:** The game cannot create the match settings task.
- **Result in the game:** Menu setup can write at an invalid address.
- **Can a player see it:** Not known. The checks do not show this failure during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and its unchecked routine writes.
- **Type:** Missing check.

### The match settings menu can mark missing textures as ready

- **Location:** `LoadBattleBTextures`, [src/menu/advertise/match_settings.c#L581](../src/menu/advertise/match_settings.c#L581).
- **What happens:** The menu tries to open its texture archive. It marks the textures as ready even if the last attempt fails.
- **When it happens:** The game cannot open the archive on any attempt.
- **Result in the game:** The menu can continue without the texture data.
- **Can a player see it:** Not known. The checks do not show this file error during play.
- **How we know:** Source check, 1 December 2026. The retail instructions show the archive request and the unconditional ready flag. Retail references [MAIN: 800724B4].
- **Type:** Missing check.

### The battle menu can calculate a negative animation frame

- **Location:** `battleAExec`, [src/menu/advertise/character_menu_draw.c#L61](../src/menu/advertise/character_menu_draw.c#L61).
- **What happens:** The game divides by the length of the main animation. It then uses the length of the other animation for the correction.
- **When it happens:** The menu uses its second alternate state with the original eight-frame and nine-frame animations.
- **Result in the game:** The frame can go below zero.
- **Can a player see it:** Not known. A controlled test shows the negative frame, but the checks do not show a normal menu path to that state.
- **How we know:** Source check, 1 December 2026. The controlled test reaches the negative frame on update 41. The two original animations have different lengths.
- **Type:** Other.

### The alpha title can set routines on a missing task

- **Location:** `CreateAlphaTitle`, [src/menu/advertise/alpha_title.c#L193](../src/menu/advertise/alpha_title.c#L193).
- **What happens:** The game tries to create a title task. It sets its routines without checking the result.
- **When it happens:** The game cannot create the alpha title task.
- **Result in the game:** The setup writes at an invalid address.
- **Can a player see it:** Not known. The evidence shows the failure path, but no test shows it during play.
- **How we know:** Source check, 1 December 2026. The retail code shows the task request and the following unchecked writes.
- **Type:** Missing check.

### The alpha title can mark missing textures as ready

- **Location:** `LoadAlphaTitleTextures`, [src/menu/advertise/alpha_title.c#L268](../src/menu/advertise/alpha_title.c#L268).
- **What happens:** The title tries to open its two texture archives. It sets the ready flag without checking that the files open.
- **When it happens:** An attempt to open either texture archive fails.
- **Result in the game:** The title does not try the load again until the menu clears the flag.
- **Can a player see it:** Not known. The checks do not show this file error during play.
- **How we know:** Source check, 1 December 2026. The retail code sets the flag after the load requests.
- **Type:** Missing check.

### File select summary returns earlier card results on failure

- **Location:** `FileSelectReadCardSummary`, [src/menu/advertise/system_save.c#L26](../src/menu/advertise/system_save.c#L26).
- **What happens:** Four card failure paths reach the return without setting a result for the summary. The function leaves a result from the preceding card probe.
- **When it happens:** A mount or sector-size check fails while file select reads the card summary.
- **Result in the game:** The known caller checks for one. The documented failure paths leave zero, two or three, so the caller does not treat them as success.
- **Can a player see it:** No. The known failure results do not equal the caller's success value.
- **How we know:** Source check, 1 December 2026. The retail exits preserve the results of the mount and sector-size probes. The known caller compares the result with one.
- **Type:** Missing return value.

## Libraries

### The polygon list can use a cache index outside its range

- **Location:** `gjDrawChunkPolygonList`, [src/ninja/ninja_texture_draw.c#L166](../src/ninja/ninja_texture_draw.c#L166).
- **What happens:** The polygon parser gets a cache slot from a key. It reads or writes the slot without a check that the key is in range.
- **When it happens:** The polygon data supplies a key outside the cache range.
- **Result in the game:** The draw code can access memory outside the cache.
- **Can a player see it:** Not known. The results of the checks do not show an invalid cache key during play.
- **How we know:** Source check, 1 December 2026. The retail cache load and store instructions use the key without a bound check.
- **Type:** Missing check.

### The GX light check accepts an index past the arrays

- **Location:** `gjCheckLightId`, [src/ninja/gjLight.c#L13](../src/ninja/gjLight.c#L13).
- **What happens:** The function accepts light ID 5 as valid. The corresponding arrays have five entries, from 0 through 4.
- **When it happens:** A caller supplies light ID 5 and then uses it to select a light or mask.
- **Result in the game:** The caller can access memory outside the GX light or mask array.
- **Can a player see it:** Not known. The results of the checks do not show a call with light ID 5 during play.
- **How we know:** Source check, 1 December 2026. The retail branch accepts 5. The retail light table and mask data each contain five entries.
- **Type:** Out-of-range value.

### The system allocator can clear missing memory

- **Location:** `SystemHeapCalloc`, [src/ninja/ninja_memory.c#L95](../src/ninja/ninja_memory.c#L95).
- **What happens:** The default allocation function requests memory from the OS heap. It clears the requested number of bytes without checking that the heap supplied memory.
- **When it happens:** A request for a nonzero number of bytes fails because the OS heap cannot supply it.
- **Result in the game:** The memory clear can access invalid memory before the caller receives a result.
- **Can a player see it:** Not known. The results of the checks do not show a heap exhaustion case during play.
- **How we know:** Source check, 1 December 2026. The retail allocation code calls the memory clear with the OS heap result. The default allocator table selects this function. Retail references [MAIN: 80119910, 80119914, 80119918, 80119920, 80119924].
- **Type:** Missing check.

### Number conversion can give back an unset character

- **Location:** `__strtoul`, [src/MSL/MSL_C/PPCEABI/bare/H/strtoul.c#L28](../src/MSL/MSL_C/PPCEABI/bare/H/strtoul.c#L28).
- **What happens:** Number conversion skips its first character read when the base or width is invalid. Cleanup still passes a character value that it did not set.
- **When it happens:** The base is below zero, equals 1, or exceeds 36. A width below 1 also selects this path.
- **Result in the game:** The input function receives an unset character when asked to put it back. An effect during play is unknown.
- **Can a player see it:** Not known. The known retail call supplies a valid base and width.
- **How we know:** Source check, 1 December 2026. The compiled invalid-input path skips the first character assignment but still passes that value at exit.
- **Type:** Uninitialized value.

### Routine removal writes outside its four slots

- **Location:** `SVM_DelCbSvr`, [src/Dolphin/AmcExi2Stubs.c#L165](../src/Dolphin/AmcExi2Stubs.c#L165).
- **What happens:** The routine manager detects a slot outside its supported range and reports the error. It still clears the function and context for the invalid slot.
- **When it happens:** The removal function receives an index outside the four supported slots.
- **Result in the game:** The clear operation can write outside the routine list. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an invalid slot during play.
- **How we know:** Source check, 1 December 2026. The compiled invalid-slot path reports an error and still reaches the two writes. Retail references [MAIN: 801239F8, 80123A00, 80123A04, 80123A34, 80123A68, 80123A70].
- **Type:** Out-of-range value.

### File system shutdown can prevent the next reset

- **Location:** `cvFsFinish`, [src/cri/cri_cvfs.c#L714](../src/cri/cri_cvfs.c#L714).
- **What happens:** The finish function decreases the initialization count without checking for zero. The next initialization skips its reset when that count is negative.
- **When it happens:** The program calls finish more times than it calls initialization.
- **Result in the game:** The next initialization can skip the file system reset. An effect during play is unknown.
- **Can a player see it:** Not known. The checks do not show an unbalanced sequence of calls during play.
- **How we know:** Source check, 1 December 2026. The compiled finish function decreases the count without a check. The compiled initialization tests the same count before the reset. Retail references [MAIN: 80123610, 80123618, 80123638, 80123640, 80123688, 80123690].
- **Type:** Out-of-range value.

### Two dispatch counters keep old totals after reset

- **Location:** `SVM_Init`, [src/Dolphin/AmcExi2Stubs.c#L72](../src/Dolphin/AmcExi2Stubs.c#L72).
- **What happens:** The dispatch setup routine clears only the first four of six counters. The final two counters keep their previous values.
- **When it happens:** Either of the final two groups dispatches work before a complete finish and initialization cycle.
- **Result in the game:** The internal totals for those groups include activity from before the reset. The game effect is unknown.
- **Can a player see it:** Not known. The checks do not show a visible game effect.
- **How we know:** Source check, 1 December 2026. The compiled initializer clears four words. The other two dispatch functions use the counters that it leaves in place. Retail references [MAIN: 80123678, 80123684, 8035A984, 801236A8, 8012373C].
- **Type:** Other.

### A long error message can write outside its buffer

- **Location:** `SVM_CallErr`, [src/Dolphin/AmcExi2Stubs.c#L214](../src/Dolphin/AmcExi2Stubs.c#L214).
- **What happens:** The error routine puts the message into a buffer with space for 256 bytes. It puts no limit on the length of the message.
- **When it happens:** The complete error message is too long for the buffer.
- **Result in the game:** The write can change other data in memory.
- **Can a player see it:** Not known. No test in the game shows this write.
- **How we know:** Source check, 1 December 2026. A check of the retail code shows the buffer size and the call that writes the message. Retail references [MAIN: 80123C74, 80123C88, 80123CB0, 8010C284].
- **Type:** Missing check.

### A long audio option can write outside its buffer

- **Location:** `GCAXParseOptionInteger`, [src/gcax/gcax_sound.c#L708](../src/gcax/gcax_sound.c#L708).
- **What happens:** The audio command reader copies a numeric field into a buffer with space for 256 bytes. It does not check the length before the copy.
- **When it happens:** The field and its end marker use more space than the buffer has.
- **Result in the game:** The copy can change data outside the buffer.
- **Can a player see it:** Not known. The checks do not show a retail command field of that length.
- **How we know:** Source check, 1 December 2026. The retail code gives the fixed buffer to a copy routine that has no length limit. Retail references [MAIN: 8013B1C8, 8013B1D0, 0x100].
- **Type:** Missing check.

### The audio command reader rejects A and F in hexadecimal numbers

- **Location:** `GCAXParseOptionInteger`, [src/gcax/gcax_sound.c#L708](../src/gcax/gcax_sound.c#L708).
- **What happens:** The number reader tests a range of letters for hexadecimal input. Its test excludes A and F in the two letter cases.
- **When it happens:** An audio option uses hexadecimal input and contains A or F.
- **Result in the game:** The reader can reject an otherwise valid number.
- **Can a player see it:** Not known. The checks do not show this input in a retail command file.
- **How we know:** Source check, 1 December 2026. The retail code shows that the four end letters fail the comparison. Retail references [MAIN: 8013B354, 8013B394].
- **Type:** Out-of-range value.

### A long audio command line can write outside its buffer

- **Location:** `GCAXReadOptionToken`, [src/gcax/gcax_sound.c#L817](../src/gcax/gcax_sound.c#L817).
- **What happens:** The reader writes the command line and two end markers into a fixed buffer. It does not check that there is space for the two markers.
- **When it happens:** The command line leaves insufficient room in the buffer.
- **Result in the game:** The reader can change data outside the buffer.
- **Can a player see it:** Not known. The checks do not show a retail line of that length.
- **How we know:** Source check, 1 December 2026. The retail code shows the line writes and the two markers without a capacity check. Retail references [MAIN: 8013B42C, 8013B45C, 8013B464, 8013B470, 0x104].
- **Type:** Missing check.

### The audio update can keep trying to remove the same group

- **Location:** `GCAXReleaseFinishedVoiceGroups`, [src/gcax/gcax_sound.c#L1000](../src/gcax/gcax_sound.c#L1000).
- **What happens:** The update tries to remove an empty voice group. When removal fails, it restarts the search and finds the same empty group.
- **When it happens:** An empty group remains in the list and the update cannot remove it.
- **Result in the game:** The audio update can stay in the search loop.
- **Can a player see it:** Not known. The checks do not show this group state during play.
- **How we know:** Source check, 1 December 2026. A check of the retail loop shows the failed removal and the restart. Retail references [MAIN: 8013BB10, 8013BB24, 8013BB44, 8013BA84, 8013BB50].
- **Type:** Missing check.

### A number conversion can try to make a negative group of digits

- **Location:** `__num2dec`, [src/MSL/MSL_C/PPCEABI/bare/H/ansi_fp.c#L21](../src/MSL/MSL_C/PPCEABI/bare/H/ansi_fp.c#L21).
- **What happens:** The conversion uses the input precision to set the size of a digit group. It does not reject a negative precision before it starts the digit calculation.
- **When it happens:** A call supplies a precision less than zero.
- **Result in the game:** The conversion can enter the digit calculation with an invalid group size.
- **Can a player see it:** No. The only registered conversion call supplies 32.
- **How we know:** Source check, 1 December 2026. A check of the original conversion and its registered caller shows the negative input path and the fixed input. Retail references [MAIN: 8010B58C, 8010B59C, 8010B7F8, 8010B824].
- **Type:** Out-of-range value.

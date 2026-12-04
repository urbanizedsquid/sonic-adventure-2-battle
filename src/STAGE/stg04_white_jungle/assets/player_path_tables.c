#include "assets/stg04D/player_path_tables.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_join_step(task *);
extern PATH_TABLE white_jungle_player_path_tables_route_points_1[60];
extern PATH_TABLE white_jungle_player_path_tables_route_points_2[61];
extern PATH_TABLE white_jungle_player_path_tables_route_points_3[61];

PATH_TABLE white_jungle_player_path_tables_route_points_1[60] = {
ASSET_white_jungle_player_path_tables_route_points_1
};

PATH_TAG white_jungle_player_path_tables_route_1 = {
#include "assets/stg04D/white_jungle_player_path_tables_route_1.inc"
    white_jungle_player_path_tables_route_1_fields_0(white_jungle_player_path_tables_route_points_1, (void *)path_join_step)
};

PATH_TABLE white_jungle_player_path_tables_route_points_2[61] = {
ASSET_white_jungle_player_path_tables_route_points_2
};

PATH_TAG white_jungle_player_path_tables_route_2 = {
#include "assets/stg04D/white_jungle_player_path_tables_route_2.inc"
    white_jungle_player_path_tables_route_2_fields_0(white_jungle_player_path_tables_route_points_2, (void *)path_join_step)
};

PATH_TABLE white_jungle_player_path_tables_route_points_3[61] = {
ASSET_white_jungle_player_path_tables_route_points_3
};

PATH_TAG white_jungle_player_path_tables_route_3 = {
#include "assets/stg04D/white_jungle_player_path_tables_route_3.inc"
    white_jungle_player_path_tables_route_3_fields_0(white_jungle_player_path_tables_route_points_3, (void *)path_join_step)
};

PATH_TAG *white_jungle_player_path_tables_route_table[] = {
#include "assets/stg04D/white_jungle_player_path_tables_route_table.inc"
    white_jungle_player_path_tables_route_table_fields_0(&white_jungle_player_path_tables_route_1, &white_jungle_player_path_tables_route_2, &white_jungle_player_path_tables_route_3),
};

char white_jungle_jungle64_6_label[] = {
ASSET_white_jungle_jungle64_6_label
};
char white_jungle_tx_whiterain001_label[] ATTRIBUTE_ALIGN(4) = "tx_whiterain001";
char white_jungle_tx_whiterain002_label[] = {
ASSET_white_jungle_tx_whiterain002_label
};
char white_jungle_tx_whiterain003_label[] = {
ASSET_white_jungle_tx_whiterain003_label
};
char white_jungle_tx_whiterain004_label[] = {
ASSET_white_jungle_tx_whiterain004_label
};
char white_jungle_tx_whiterain005_label[] = {
ASSET_white_jungle_tx_whiterain005_label
};
char white_jungle_tx_whiterain006_label[] = {
ASSET_white_jungle_tx_whiterain006_label
};
char white_jungle_tx_whiterain007_label[] = {
ASSET_white_jungle_tx_whiterain007_label
};
char white_jungle_tx_whiterain008_label[] = {
ASSET_white_jungle_tx_whiterain008_label
};
char white_jungle_tx_whiterain009_label[] = {
ASSET_white_jungle_tx_whiterain009_label
};
char white_jungle_tx_whiterain010_label[] = {
ASSET_white_jungle_tx_whiterain010_label
};
char white_jungle_t_junglenbg_text[] = {
ASSET_white_jungle_t_junglenbg_text
};
char white_jungle_t_junglenbg2_label[] = {
ASSET_white_jungle_t_junglenbg2_label
};

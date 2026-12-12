module;

#include "platform/platform.h"


#include "protection/address_macros.h"

module velocity;

import <cstddef>;
import <string_view>;
import <type_traits>;

namespace patterns {

const ::protection::addresses::Address& add_entity =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:"
                     "4889742410574883EC2041B9FF7F0000418BC04123C1488BF24183F8F"
                     "F488BF9440F45C84181F90040000073??FF8120210000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:"
                 "4889742410574883EC2041B9FF7F0000418BC04123C1488BF24183F8FF488"
                 "BF9440F45C84181F90040000073??FF8120210000");

const ::protection::addresses::Address& base_fire_guns_get_inaccuracy =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("client.dll:>E8????????84C00F84C6FEFFFF"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:>E8????????84C00F84C6FEFFFF");

const ::protection::addresses::Address& button_state_alloc = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B54CA088D4101894708EB16488B0F>"
                                  "E8????????488BD0488BCF-80"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B54CA088D4101894708EB16488B0F>E8????????488BD0488BCF-80");

const ::protection::addresses::Address& cmd_interpreter =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "rendersystemdx11.dll:>E8????????4183BDC000000000"),
                 ::protection::addresses::AddressType::kPattern,
                 "rendersystemdx11.dll:>E8????????4183BDC000000000");

const ::protection::addresses::Address& create_move =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:FFFFFFFF488D05*????????48890D????????+28~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:FFFFFFFF488D05*????????48890D????????+28~");

const ::protection::addresses::Address& csgo_input =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:84C0740C488D0D*????????E8????????"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:84C0740C488D0D*????????E8????????");

const ::protection::addresses::Address& draw_flash_effect = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:85D20F88????????48894C24??5556"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:85D20F88????????48894C24??5556");

const ::protection::addresses::Address& draw_legs =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4C8BDC555356574156F"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4C8BDC555356574156");

const ::protection::addresses::Address& draw_overhead = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:40534883EC??488BD983FA??75??"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:40534883EC??488BD983FA??75??");

const ::protection::addresses::Address& draw_scene_object =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "scenesystem.dll:488D05*????????488907488B7C2448+8~"),
                 ::protection::addresses::AddressType::kPattern,
                 "scenesystem.dll:488D05*????????488907488B7C2448+8~");

const ::protection::addresses::Address& draw_scene_object_array = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "scenesystem.dll:488BC4488950??488948??"
        "555356574154415541564157488DA8????????4881EC????????0F2970??"),
    ::protection::addresses::AddressType::kPattern,
    "scenesystem.dll:488BC4488950??488948??555356574154415541564157488DA8??"
    "??????4881EC????????0F2970??");

const ::protection::addresses::Address& draw_skybox_array = ADDRESS_IMPL(
    ::protection::addresses::Hash("scenesystem.dll:4585C90F8E????????4C8BDC"),
    ::protection::addresses::AddressType::kPattern,
    "scenesystem.dll:4585C90F8E????????4C8BDC");

const ::protection::addresses::Address& dynamic_light_alloc = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:488BD94533C0488B0D????????BA01000000>E8????????8B0B"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488BD94533C0488B0D????????BA01000000>E8????????8B0B");

const ::protection::addresses::Address& dynamic_light_manager = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:488BD94533C0488B0D*????????BA01000000E8????????8B0B"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488BD94533C0488B0D*????????BA01000000E8????????8B0B");

const ::protection::addresses::Address& dynamic_light_time = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:40534883EC20488BD985D2741A488B05????????F30F104830"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:40534883EC20488BD985D2741A488B05????????F30F104830");

const ::protection::addresses::Address& engine_client_cmd = ADDRESS_IMPL(
    ::protection::addresses::Hash("engine2.dll:488BC4488958??488968??488970??"
                                  "57415641574881EC????????0F2970??410FB6E9"),
    ::protection::addresses::AddressType::kPattern,
    "engine2.dll:488BC4488958??488968??488970??57415641574881EC????????0F2970??"
    "410FB6E9");

const ::protection::addresses::Address& entity_list = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B0D*????????8BFBC1EB0E"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B0D*????????8BFBC1EB0E");

const ::protection::addresses::Address& filesystem_close =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "filesystem_stdio.dll:>E8????????FFD34C8D5C2460498B5B40"),
                 ::protection::addresses::AddressType::kPattern,
                 "filesystem_stdio.dll:>E8????????FFD34C8D5C2460498B5B40");

const ::protection::addresses::Address& find_hud_element = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:40534883EC??488B05????????488BD94885C074??48895C24"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:40534883EC??488B05????????488BD94885C074??48895C24");

const ::protection::addresses::Address& frame_input_ring_base = ADDRESS_IMPL(
    ::protection::addresses::Hash("engine2.dll:488D05*????????0F1004C8"),
    ::protection::addresses::AddressType::kPattern,
    "engine2.dll:488D05*????????0F1004C8");

const ::protection::addresses::Address& frame_input_ring_idx = ADDRESS_IMPL(
    ::protection::addresses::Hash("engine2.dll:486315*????????83FA0A7D61"),
    ::protection::addresses::AddressType::kPattern,
    "engine2.dll:486315*????????83FA0A7D61");

const ::protection::addresses::Address& frame_stage_notify =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C241848896C2420574883EC40488BF9"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C241848896C2420574883EC40488BF9");

const ::protection::addresses::Address& game_entity_system = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B0D*????????EB028BC6"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B0D*????????EB028BC6");

const ::protection::addresses::Address& game_event_get_controller =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488D05*????????4D8BF8488901+80~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488D05*????????4D8BF8488901+80~");

const ::protection::addresses::Address& game_event_get_float = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????0F28D8895C2420"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????0F28D8895C2420");

const ::protection::addresses::Address& game_event_get_int = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????3D00800000"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????3D00800000");

const ::protection::addresses::Address& game_event_get_pawn = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488D05*????????4D8BF8488901+88~"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488D05*????????4D8BF8488901+88~");

const ::protection::addresses::Address& game_event_get_string = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????85DB0F9FC3"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????85DB0F9FC3");

const ::protection::addresses::Address& game_event_manager =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488B0D*????????488B01FF50??FFC3~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488B0D*????????488B01FF50??FFC3~");

const ::protection::addresses::Address& game_rules = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B0D*????????4C897010"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B0D*????????4C897010");

const ::protection::addresses::Address& game_scene_node_set_mesh_group =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("client.dll:>E8????????8B852C850100"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:>E8????????8B852C850100");

const ::protection::addresses::Address& game_scene_node_set_skeleton =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("client.dll:>E8????????4084ED7417"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:>E8????????4084ED7417");

const ::protection::addresses::Address& game_trace_manager = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B0D*????????488D3452~"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B0D*????????488D3452~");

const ::protection::addresses::Address& generate_primitives =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "scenesystem.dll:488BC4488958204C8940184889501048894808"),
                 ::protection::addresses::AddressType::kPattern,
                 "scenesystem.dll:488BC4488958204C8940184889501048894808");

const ::protection::addresses::Address& get_aim_punch =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:150000488D542420>E8????????F30F1015"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:150000488D542420>E8????????F30F1015");

const ::protection::addresses::Address& get_bone_index =
    ADDRESS_IMPL(::protection::addresses::Hash("client.dll:448B42??488B12E9"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:448B42??488B12E9");

const ::protection::addresses::Address& get_glow_color =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:>E8????????F30F10BE????????488BCF"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:>E8????????F30F10BE????????488BCF");

const ::protection::addresses::Address& get_inaccuracy =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24??5556574881EC????????440F298424"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24??5556574881EC????????440F298424");

const ::protection::addresses::Address& get_interp_amount = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????418B9668030000"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????418B9668030000");

const ::protection::addresses::Address& get_interpolated_shoot_position =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("client.dll:40555641564881EC20010000"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:40555641564881EC20010000");

const ::protection::addresses::Address& get_spread =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:486391????????488B818803000085D278??"
                     "4883FA0273??F30F10849050070000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:486391????????488B818803000085D278??4883FA0273??"
                 "F30F10849050070000");

const ::protection::addresses::Address& get_net_channel = ADDRESS_IMPL(
    ::protection::addresses::Hash("engine2.dll:4C8B05????????4D85C07410"),
    ::protection::addresses::AddressType::kPattern,
    "engine2.dll:4C8B05????????4D85C07410");

const ::protection::addresses::Address& get_tick_view_angles = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:"
                                  "48895C2408574881ECF0000000F30F100A488D8C2410"
                                  "010000418BD8488BFAE8????????F30F104F04"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:"
    "48895C2408574881ECF0000000F30F100A488D8C2410010000418BD8488BFAE8????????"
    "F30F104F04");

const ::protection::addresses::Address& get_transforms_for_hitbox_list =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24??555657415441554881EC????????"
                     "4963304D8BE0488BEA488BD985F6"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24??555657415441554881EC????????"
                 "4963304D8BE0488BEA488BD985F6");

const ::protection::addresses::Address& get_usercmd =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:40534883EC208BDAE8????????4C8BC0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:40534883EC208BDAE8????????4C8BC0");

const ::protection::addresses::Address& get_usercmd_base = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:4883EC28>E8????????8B8010590000"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:4883EC28>E8????????8B8010590000");

const ::protection::addresses::Address& get_view_angles =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:8B0D????????8BD3>E8????????F20F1000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:8B0D????????8BD3>E8????????F20F1000");

const ::protection::addresses::Address& get_world_group_handle = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????418B5F10"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????418B5F10");

const ::protection::addresses::Address& get_world_group_id =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488B41304885C0740D488B40108B4838488BC2890AC3"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488B41304885C0740D488B40108B4838488BC2890AC3");

const ::protection::addresses::Address& global_vars = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B05*????????448B4044"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B05*????????448B4044");

const ::protection::addresses::Address& handle_view_angles =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:FFFFFFFF488D05*????????48890D????????+40~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:FFFFFFFF488D05*????????48890D????????+40~");

const ::protection::addresses::Address& history_field_alloc = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????488BD0488D4E28"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????488BD0488D4E28");

const ::protection::addresses::Address& hud = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B05*????????4885C07471"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B05*????????4885C07471");

const ::protection::addresses::Address& hud_death_notice_clear =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:85C07509488D4EE0>E8????????488B5C2440"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:85C07509488D4EE0>E8????????488B5C2440");

const ::protection::addresses::Address& hud_weapon_selection_update =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:498BE35FC3488BCB>E8????????488BCBE8????????"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:498BE35FC3488BCB>E8????????488BCBE8????????");

const ::protection::addresses::Address& init_particle_path_buffer =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24??574883EC??8B41??488D79"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24??574883EC??8B41??488D79");

const ::protection::addresses::Address& init_particle_path_buffer_alt =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24??574883EC??8B41??488D79"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24??574883EC??8B41??488D79");

const ::protection::addresses::Address& is_glowing =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:0000488BEA488BF9>E8????????4533F684C0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:0000488BEA488BF9>E8????????4533F684C0");

const ::protection::addresses::Address& item_system =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4883EC28488B05????????4885C00F8581"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4883EC28488B05????????4885C00F8581");

const ::protection::addresses::Address& kv3_alloc = ADDRESS_IMPL(
    ::protection::addresses::Hash("tier0.dll:40534883EC3080FA060FB6C241B916"),
    ::protection::addresses::AddressType::kPattern,
    "tier0.dll:40534883EC3080FA060FB6C241B916");

const ::protection::addresses::Address& kv3_destroy = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "tier0.dll:405741574883EC384C8B01448BFA498BC0488BF948C1E802"),
    ::protection::addresses::AddressType::kPattern,
    "tier0.dll:405741574883EC384C8B01448BFA498BC0488BF948C1E802");

const ::protection::addresses::Address& kv3_load =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "tier0.dll:44242848897C2420>E8????????0FB6D88B4C2444"),
                 ::protection::addresses::AddressType::kPattern,
                 "tier0.dll:44242848897C2420>E8????????0FB6D88B4C2444");

const ::protection::addresses::Address& level_initialization = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488D05*????????C6411000+B8~"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488D05*????????C6411000+B8~");

const ::protection::addresses::Address& level_shutdown = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:4883EC??488B0D????????488D15?????"
                                  "???4533C94533C0488B01FF50304885C074??488B0D?"
                                  "???????488BD04C8B0141FF50404883C4??"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:4883EC??488B0D????????488D15????????"
    "4533C94533C0488B01FF50304885C074??488B0D????????"
    "488BD04C8B0141FF50404883C4??");

const ::protection::addresses::Address& light_data_queue = ADDRESS_IMPL(
    ::protection::addresses::Hash("scenesystem.dll:488B05*????????48C1E104+8"),
    ::protection::addresses::AddressType::kPattern,
    "scenesystem.dll:488B05*????????48C1E104+8");

const ::protection::addresses::Address& light_scene_object = ADDRESS_IMPL(
    ::protection::addresses::Hash("scenesystem.dll:>E8????????440F285C2460"),
    ::protection::addresses::AddressType::kPattern,
    "scenesystem.dll:>E8????????440F285C2460");

const ::protection::addresses::Address& local_player_controller = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:48391D*????????7504B001"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48391D*????????7504B001");

const ::protection::addresses::Address& log_internal =
    ADDRESS_IMPL(::protection::addresses::Hash("tier0.dll:>E8????????448B55B3"),
                 ::protection::addresses::AddressType::kPattern,
                 "tier0.dll:>E8????????448B55B3");

const ::protection::addresses::Address& material_create =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "materialsystem2.dll:48895C24??48896C24??48897424??"
                     "48897C24??41564881EC????????488B05????????488BF2"),
                 ::protection::addresses::AddressType::kPattern,
                 "materialsystem2.dll:48895C24??48896C24??48897424??48897C24??"
                 "41564881EC????????488B05????????488BF2");

const ::protection::addresses::Address& material_manager = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B0D*????????80A5E7000000EF"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B0D*????????80A5E7000000EF");

const ::protection::addresses::Address& override_view =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:A8000000488D05*????????4C89742420+78~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:A8000000488D05*????????4C89742420+78~");

// CCSUsrMsg_ReportHit scalar deleting destructor, verified through RTTI slot 0.
// Keep the vtable displacement: wildcarding it matches other protobuf types.
const ::protection::addresses::Address& parse_report_hit =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24184889742420574883EC20"
                     "488D054A0E5A018BF2488901488BD9"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24184889742420574883EC20"
                 "488D054A0E5A018BF2488901488BD9");

const ::protection::addresses::Address& particle_create_effect = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:4C8BDC534881EC90000000F20F1005"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:4C8BDC534881EC90000000F20F1005");

const ::protection::addresses::Address& particle_destroy_effect = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:83FAFF0F84????????4154"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:83FAFF0F84????????4154");

const ::protection::addresses::Address& particle_manager = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B35*????????44896C24??"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B35*????????44896C24??");

const ::protection::addresses::Address& particle_set_control_point =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4883EC58F3410F105104F3410F1009F3410F105908"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4883EC58F3410F105104F3410F1009F3410F105908");

const ::protection::addresses::Address& particle_set_entity_binding =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4154415541574881EC900000004D8BF9"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4154415541574881EC900000004D8BF9");

const ::protection::addresses::Address& particle_set_transform = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C24??48896C24??48897424??574883EC40488BF9498BE9"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C24??48896C24??48897424??574883EC40488BF9498BE9");

const ::protection::addresses::Address& planted_c4 = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488B1D*????????488BD34C8B81"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B1D*????????488BD34C8B81");

// CPrediction primary vtable slot 15. Stack-frame sizes vary between builds.
const ::protection::addresses::Address& post_network_data_received =
    ADDRESS_IMPL(
        ::protection::addresses::Hash(
            "client.dll:"
            "48895C241048894C24085556574154415541564157"
            "488DAC24????????4881EC????????4C8BF1488B0D????????488B01FF90B8000000"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:"
        "48895C241048894C24085556574154415541564157"
        "488DAC24????????4881EC????????4C8BF1488B0D????????488B01FF90B8000000");

const ::protection::addresses::Address& prepare_scene_material = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "materialsystem2.dll:48895C24084889742410574883EC30488B5920"),
    ::protection::addresses::AddressType::kPattern,
    "materialsystem2.dll:48895C24084889742410574883EC30488B5920");

const ::protection::addresses::Address& process_input_event =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:CCCC48895C2408574883EC20C6410800488D05*???????"
                     "?488901488BD9+20~"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:CCCC48895C2408574883EC20C6410800488D05*????????"
                 "488901488BD9+20~");

const ::protection::addresses::Address& read_frame_input = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????4D8BC58BD3"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????4D8BC58BD3");

const ::protection::addresses::Address& remove_entity =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:"
                     "4889742410574883EC2041B9FF7F0000418BC04123C1488BF24183F8F"
                     "F488BF9440F45C84181F90040000073??FF8920210000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:"
                 "4889742410574883EC2041B9FF7F0000418BC04123C1488BF24183F8FF488"
                 "BF9440F45C84181F90040000073??FF8920210000");

const ::protection::addresses::Address& render_crosshair =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C2408574883EC20488BD9E8????????4885C0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C2408574883EC20488BD9E8????????4885C0");

const ::protection::addresses::Address& render_decals =
    ADDRESS_IMPL(::protection::addresses::Hash("client.dll:44884C24??55534154"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:44884C24??55534154");

const ::protection::addresses::Address& render_game_system_storage =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488B0D*????????418BD6E8????????418B5F"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488B0D*????????418BD6E8????????418B5F");

const ::protection::addresses::Address& render_scope = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488BC453574883EC68488BFA"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488BC453574883EC68488BFA");

const ::protection::addresses::Address& render_smoke =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:5C24284889442420>E8????????488B5C2460"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:5C24284889442420>E8????????488B5C2460");

const ::protection::addresses::Address& render_view =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4C8BDC53555741554881ECD800000048"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4C8BDC53555741554881ECD800000048");

const ::protection::addresses::Address& resource_system_load = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "resourcesystem.dll:48895C24??48896C24??48897424??574883EC??488B01"),
    ::protection::addresses::AddressType::kPattern,
    "resourcesystem.dll:48895C24??48896C24??48897424??574883EC??488B01");

const ::protection::addresses::Address& resource_system_precache = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "resourcesystem.dll:405355574881EC????????488B01498BE8488BFA"),
    ::protection::addresses::AddressType::kPattern,
    "resourcesystem.dll:405355574881EC????????488B01498BE8488BFA");

const ::protection::addresses::Address& serialize_move_crc = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C24??5556574883EC30498BC0488BFA488BF1488B09F6C103"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C24??5556574883EC30498BC0488BFA488BF1488B09F6C103");

const ::protection::addresses::Address& service_read = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "filesystem_stdio.dll:00488907488D05*????????488987E0000000~"),
    ::protection::addresses::AddressType::kPattern,
    "filesystem_stdio.dll:00488907488D05*????????488987E0000000~");

const ::protection::addresses::Address& set_info =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "engine2.dll:40554157488D6C24??4881EC????????4533FF"),
                 ::protection::addresses::AddressType::kPattern,
                 "engine2.dll:40554157488D6C24??4881EC????????4533FF");

const ::protection::addresses::Address& set_player_model =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488D15????????488BCB>E8????????488BD7488BCB"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488D15????????488BCB>E8????????488BD7488BCB");

const ::protection::addresses::Address& set_postprocess_vec = ADDRESS_IMPL(
    ::protection::addresses::Hash("engine2.dll:>E8????????440F289424"),
    ::protection::addresses::AddressType::kPattern,
    "engine2.dll:>E8????????440F289424");

const ::protection::addresses::Address& set_shader_param = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:BA7E990DEB488BCB660F7F45F0>E8????????F30F104DD0"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:BA7E990DEB488BCB660F7F45F0>E8????????F30F104DD0");

const ::protection::addresses::Address& set_shader_param_i =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48896C24??48897424??574883EC20660F6ECA418BF0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48896C24??48897424??574883EC20660F6ECA418BF0");

const ::protection::addresses::Address& set_view_angles =
    ADDRESS_IMPL(::protection::addresses::Hash("client.dll:85D275??486381"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:85D275??486381");

const ::protection::addresses::Address& set_voice_data = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C2410488974241848897C24205541564157"
        "488DAC24????????B860100000"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C2410488974241848897C24205541564157"
    "488DAC24????????B860100000");

const ::protection::addresses::Address& sort_primitives =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "scenesystem.dll:4585C90F84????????5556574883EC30"),
                 ::protection::addresses::AddressType::kPattern,
                 "scenesystem.dll:4585C90F84????????5556574883EC30");

const ::protection::addresses::Address& setup_fog = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:48895C24??48896C24??48897424??"
                                  "48894C24??5741544155415641574883EC20486302"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C24??48896C24??48897424??48894C24??"
    "5741544155415641574883EC20486302");

const ::protection::addresses::Address& play_sound = ADDRESS_IMPL(
    ::protection::addresses::Hash("soundsystem.dll:4C8BDC55415541564157"),
    ::protection::addresses::AddressType::kPattern,
    "soundsystem.dll:4C8BDC55415541564157");

const ::protection::addresses::Address& string_copy = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????0F104588"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????0F104588");

const ::protection::addresses::Address& subtick_move_alloc = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:488B54CA088D4101894708EB16488B0F>E8????????488BD0488BCF"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488B54CA088D4101894708EB16488B0F>E8????????488BD0488BCF");

const ::protection::addresses::Address& trace_bullet = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:40535741564883EC508B8424"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:40535741564883EC508B8424");

const ::protection::addresses::Address& trace_bullet_data_init = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C240848896C2410488974241857415641574883EC40F20F1002"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C240848896C2410488974241857415641574883EC40F20F1002");

const ::protection::addresses::Address& trace_bullet_free = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:4055415541574883EC304C8B3D????????4533ED488BE9"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:4055415541574883EC304C8B3D????????4533ED488BE9");

const ::protection::addresses::Address& trace_bullet_update = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C240848896C24104889742418574881EC80000000"
        "488BE90F29742470488BCA498BF9"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C240848896C24104889742418574881EC80000000"
    "488BE90F29742470488BCA498BF9");

const ::protection::addresses::Address& trace_filter_init =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C24??48897424??574883EC??0FB641??33FF24"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C24??48897424??574883EC??0FB641??33FF24");

const ::protection::addresses::Address& trace_filter_set_collision =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:000041B800010000>E8????????4C397F38"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:000041B800010000>E8????????4C397F38");

const ::protection::addresses::Address& trace_hull =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48897424185557415441554156488DAC24????????"
                     "4881ECA00100004C8BB5"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48897424185557415441554156488DAC24????????"
                 "4881ECA00100004C8BB5");

const ::protection::addresses::Address& trace_ray = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:48895424??48894C24??"
                                  "55535657415441564157488DAC24????????B8"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895424??48894C24??55535657415441564157488DAC24????????B8");

const ::protection::addresses::Address& trace_ray_entity =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4C89442418488954241048894C2408"
                     "55535657415541564157488DAC24"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4C89442418488954241048894C2408"
                 "55535657415541564157488DAC24");

const ::protection::addresses::Address& update_fov_sensitivity =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48896C24104889742418574883EC30488BB9????????"
                     "488BF1488BCF48895C2440"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48896C24104889742418574883EC30488BB9????????"
                 "488BF1488BCF48895C2440");

const ::protection::addresses::Address& utl_vector_push = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????4C8BD0458B4A10"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????4C8BD0458B4A10");

const ::protection::addresses::Address& view_matrix = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488D0D*????????48C1E006"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488D0D*????????48C1E006");

const ::protection::addresses::Address& viewmodel_update_mesh =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:>E8????????498D8D??????????????488D5424"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:>E8????????498D8D??????????????488D5424");

const ::protection::addresses::Address& weapon_calculate_spread =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:28F3440F11442420>E8????????488D85B0000000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:28F3440F11442420>E8????????488D85B0000000");

const ::protection::addresses::Address& weapon_get_entity_index = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488D54243C498BCE>E8????????"
                                  "8B4C243C814E1000040000894E68"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488D54243C498BCE>E8????????8B4C243C814E1000040000894E68");

const ::protection::addresses::Address& weapon_get_model_path =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C2410564883EC20488B1D????????"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C2410564883EC20488B1D????????");

const ::protection::addresses::Address& weapon_get_recoil_offset = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????488D44243C"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????488D44243C");

const ::protection::addresses::Address& weapon_get_viewmodel =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:40534883EC20488BD9E8????????4883BB8803000000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:40534883EC20488BD9E8????????4883BB8803000000");

const ::protection::addresses::Address& weapon_recoil_data =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:488D0D*????????488D8424????????41B801000000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:488D0D*????????488D8424????????41B801000000");

const ::protection::addresses::Address& weapon_set_mesh_group_mask =
    ADDRESS_IMPL(
        ::protection::addresses::Hash(
            "client.dll:48895C24??48897424??574883EC??488D99????????488B71"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:48895C24??48897424??574883EC??488D99????????488B71");

const ::protection::addresses::Address& weapon_update_accuracy =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:405741564883EC??488BF9E8????????4C8BF04885C00F84"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:405741564883EC??488BF9E8????????4C8BF04885C00F84");

const ::protection::addresses::Address& weapon_update_composite_material =
    ADDRESS_IMPL(
        ::protection::addresses::Hash(
            "client.dll:"
            "48895C241048896C2418488974242057415641574883EC20440FB6F2488BF9"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:"
        "48895C241048896C2418488974242057415641574883EC20440FB6F2488BF9");

const ::protection::addresses::Address& weapon_update_mesh = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:>E8????????498D8C2408060000"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:>E8????????498D8C2408060000");

const ::protection::addresses::Address& weapon_update_skin =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4055534157488DAC2400FEFFFF4881EC00030000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4055534157488DAC2400FEFFFF4881EC00030000");

const ::protection::addresses::Address& econ_item_view_set_attribute =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:40534883EC20488BD94881C108020000"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:40534883EC20488BD94881C108020000");

const ::protection::addresses::Address& econ_item_view_remove_attribute =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:40534883EC20486381????????440FB7CA"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:40534883EC20486381????????440FB7CA");

const ::protection::addresses::Address& econ_item_view_invalidate_description =
    ADDRESS_IMPL(
        ::protection::addresses::Hash(
            "client.dll:48895C24??48897424??574883EC20488DB9????????488BF1"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:48895C24??48897424??574883EC20488DB9????????488BF1");

const ::protection::addresses::Address& set_bodygroup = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:85D20F88????????555657"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:85D20F88????????555657");

const ::protection::addresses::Address& agent_set_model = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:40534883EC??488BD94C8BC2488B0D????????488D5424"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:40534883EC??488BD94C8BC2488B0D????????488D5424");

const ::protection::addresses::Address& glove_create_paint_kit = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:48895C24??564883EC??488B01FF50"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C24??564883EC??488B01FF50");

const ::protection::addresses::Address& glove_set_body_group = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:E8????????EB0C488BCF"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:E8????????EB0C488BCF");

const ::protection::addresses::Address& knife_update_subclass = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:4C8BDC534881EC????????488B41"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:4C8BDC534881EC????????488B41");

const ::protection::addresses::Address& add_key_chain_entity = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:44884424??48895424??48894C24??"
                                  "555356574154415541564157488DAC24"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:44884424??48895424??48894C24??"
    "555356574154415541564157488DAC24");

const ::protection::addresses::Address& regenerate_skins =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4883EC??E8????????4885C00F84????????488B10"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4883EC??E8????????4885C00F84????????488B10");

const ::protection::addresses::Address& clear_hud_weapon = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:E8????????8BF8C68424"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:E8????????8BF8C68424");

const ::protection::addresses::Address& build_modern_skin =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4885C90F84????????488BC448895010"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4885C90F84????????488BC448895010");

const ::protection::addresses::Address& find_hud_keychain_addon = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:"
        "48895C241857415641574883EC20498BF9458BF04533C94C8BFA488BD9E8"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:"
    "48895C241857415641574883EC20498BF9458BF04533C94C8BFA488BD9E8");

const ::protection::addresses::Address& remove_hud_keychain_addon =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("client.dll:4883EC284885C90F84????????"
                                      "488B51108B42300FBAE00B7307C1E8"),
        ::protection::addresses::AddressType::kPattern,
        "client.dll:4883EC284885C90F84????????488B51108B42300FBAE00B7307C1E8");

const ::protection::addresses::Address& create_preview_item = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:"
                                  "48895C24084889742410574883EC2048B8FF7FFF7FFF"
                                  "7FFF7F488BFA483905????????488BF1751A"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C24084889742410574883EC2048B8FF7FFF7FFF7FFF7F488BFA483905?"
    "???????488BF1751A");

const ::protection::addresses::Address& preview_block_ctor = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:"
        "48895C24084889742410574883EC20488BC233F64883C802488BF94584C0488BDA480F"
        "44C248894108488D05????????48890133C0488941104883C118E8????????"
        "48895F30"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:"
    "48895C24084889742410574883EC20488BC233F64883C802488BF94584C0488BDA480F44C2"
    "48894108488D05????????48890133C0488941104883C118E8????????48895F30");

const ::protection::addresses::Address& preview_parse_from_array = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:"
        "48895C2410488974241855574156488D6C24B94881ECB0000000488B05????????"
        "4833C448894537488B01488BDA488BF94963F0FF5018"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C2410488974241855574156488D6C24B94881ECB0000000488B05?"
    "???????4833C448894537488B01488BDA488BF94963F0FF5018");

const ::protection::addresses::Address& preview_block_dtor = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "client.dll:48895C2410574883EC20488D05????????488BD9488901F641080174??"
        "4883C108E8????????EB??488B41084883E0FC4885C075??488D4B18E8????????"
        "48837B4000488D4B30"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:48895C2410574883EC20488D05????????488BD9488901F641080174??"
    "4883C108E8????????EB??488B41084883E0FC4885C075??488D4B18E8????????"
    "48837B4000488D4B30");

const ::protection::addresses::Address& preview_sticker_in_model_panel =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4885D20F84????????"
                     "48896C2418574883EC40488BCA48895C2450498BF9"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4885D20F84????????"
                 "48896C2418574883EC40488BCA48895C2450498BF9");

const ::protection::addresses::Address& release_composite_materials =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:"
                     "48895C241048896C2418488974242057415641574883EC20440FB6F24"
                     "88BF9E8????????4533FF488BF0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:"
                 "48895C241048896C2418488974242057415641574883EC20440FB6F2488BF"
                 "9E8????????4533FF488BF0");

const ::protection::addresses::Address& ui_engine_pointer = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488978??48890D????????"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488978??48890D????????");

const ::protection::addresses::Address& run_panorama_script = ADDRESS_IMPL(
    ::protection::addresses::Hash(
        "panorama.dll:4C894C24??4C894424??48895424??5553565741544156"),
    ::protection::addresses::AddressType::kPattern,
    "panorama.dll:4C894C24??4C894424??48895424??5553565741544156");

const ::protection::addresses::Address& main_menu_panel_pointer =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:4883EC28488B05????????488D15????????"
                     "488B4808488B01FF90780100004885C0"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:4883EC28488B05????????488D15????????"
                 "488B4808488B01FF90780100004885C0");

const ::protection::addresses::Address& hud_panel_pointer = ADDRESS_IMPL(
    ::protection::addresses::Hash("client.dll:488935????????E8????????4885"),
    ::protection::addresses::AddressType::kPattern,
    "client.dll:488935????????E8????????4885");

const ::protection::addresses::Address& panorama_create_render_targets =
    ADDRESS_IMPL(
        ::protection::addresses::Hash("panorama.dll:"
                                      "4C8BDC55574155498DAB68FDFFFF4881EC800300"
                                      "004883B99800000000488BF90F85????????"),
        ::protection::addresses::AddressType::kPattern,
        "panorama.dll:"
        "4C8BDC55574155498DAB68FDFFFF4881EC800300004883B99800000000488BF90F85??"
        "??????");

const ::protection::addresses::Address& panorama_acquire_layer_rt =
    ADDRESS_IMPL(
        ::protection::addresses::Hash(
            "panorama.dll:"
            "4053564883EC7848FF81A0000000488DB1D002000048897C2468488BF9"),
        ::protection::addresses::AddressType::kPattern,
        "panorama.dll:"
        "4053564883EC7848FF81A0000000488DB1D002000048897C2468488BF9");

const ::protection::addresses::Address& preview_player_constructor =
    ADDRESS_IMPL(::protection::addresses::Hash(
                     "client.dll:48895C2410574883EC20488BF9E8????????C787????"
                     "00000000803F488D05????????488907"),
                 ::protection::addresses::AddressType::kPattern,
                 "client.dll:48895C2410574883EC20488BF9E8????????C787????"
                 "00000000803F488D05????????488907");

}  // namespace patterns

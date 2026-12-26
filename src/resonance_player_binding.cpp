// GDExtension class registration for ResonancePlayer-related types.

#include "resonance_player.h"

#include <godot_cpp/core/class_db.hpp>

using namespace godot;

void ResonanceStreamPlayback::_bind_methods() {
    ClassDB::bind_method(D_METHOD("get_base_playback"), &ResonanceStreamPlayback::get_base_playback);
    ClassDB::bind_method(D_METHOD("get_inner_stream_playback"), &ResonanceStreamPlayback::get_inner_stream_playback);
}

void ResonanceStream::_bind_methods() {
    ClassDB::bind_method(D_METHOD("set_base_stream", "stream"), &ResonanceStream::set_base_stream);
    ClassDB::bind_method(D_METHOD("get_base_stream"), &ResonanceStream::get_base_stream);
    ClassDB::bind_method(D_METHOD("get_inner_stream"), &ResonanceStream::get_inner_stream);
}

void ResonanceReverbPlayback::_bind_methods() {
}

void ResonanceReverbStream::_bind_methods() {
}

void ResonancePlayer::_bind_methods() {
    ClassDB::bind_method(D_METHOD("set_stream", "stream"), &ResonancePlayer::set_stream);
    ClassDB::bind_method(D_METHOD("get_stream"), &ResonancePlayer::get_stream);
    ClassDB::bind_method(D_METHOD("get_inner_stream"), &ResonancePlayer::get_inner_stream);
    ClassDB::bind_method(D_METHOD("get_inner_stream_playback"), &ResonancePlayer::get_inner_stream_playback);
    ClassDB::bind_method(D_METHOD("play", "from_position"), &ResonancePlayer::play, DEFVAL(0.0f));
    ClassDB::bind_method(D_METHOD("stop"), &ResonancePlayer::stop);
    ClassDB::bind_method(D_METHOD("play_stream", "from_position"), &ResonancePlayer::play_stream, DEFVAL(0.0));
    ClassDB::bind_method(D_METHOD("play_animation_audio_clip", "stream", "from_position"), &ResonancePlayer::play_animation_audio_clip,
                         DEFVAL(0.0f));
    ClassDB::bind_method(D_METHOD("_deferred_try_ensure_source_after_config"), &ResonancePlayer::_deferred_try_ensure_source_after_config);
    ClassDB::bind_method(D_METHOD("reload_source_after_reinit"), &ResonancePlayer::reload_source_after_reinit);
    ClassDB::bind_method(D_METHOD("set_pathing_probe_volume", "p_path"), &ResonancePlayer::set_pathing_probe_volume);
    ClassDB::bind_method(D_METHOD("get_pathing_probe_volume"), &ResonancePlayer::get_pathing_probe_volume);
    ClassDB::bind_method(D_METHOD("set_exclude_from_debug", "p_exclude"), &ResonancePlayer::set_exclude_from_debug);
    ClassDB::bind_method(D_METHOD("get_exclude_from_debug"), &ResonancePlayer::get_exclude_from_debug);
    ClassDB::bind_method(D_METHOD("set_auto_exclude_colliders", "p_enable"), &ResonancePlayer::set_auto_exclude_colliders);
    ClassDB::bind_method(D_METHOD("get_auto_exclude_colliders"), &ResonancePlayer::get_auto_exclude_colliders);
    ClassDB::bind_method(D_METHOD("set_player_config", "p_config"), &ResonancePlayer::set_player_config);
    ClassDB::bind_method(D_METHOD("get_player_config"), &ResonancePlayer::get_player_config);
    ClassDB::bind_method(D_METHOD("set_reverb_send_bus", "bus"), &ResonancePlayer::set_reverb_send_bus);
    ClassDB::bind_method(D_METHOD("get_reverb_send_bus"), &ResonancePlayer::get_reverb_send_bus);
    ClassDB::bind_method(D_METHOD("is_reverb_send_active"), &ResonancePlayer::is_reverb_send_active);
    ClassDB::bind_method(D_METHOD("get_audio_instrumentation"), &ResonancePlayer::get_audio_instrumentation);
    ClassDB::bind_method(D_METHOD("reset_audio_instrumentation"), &ResonancePlayer::reset_audio_instrumentation);
    ClassDB::bind_method(D_METHOD("get_spawn_timing"), &ResonancePlayer::get_spawn_timing);
    ClassDB::bind_method(D_METHOD("is_spatial_output_ready"), &ResonancePlayer::is_spatial_output_ready);
    ClassDB::bind_method(D_METHOD("get_effective_volume_linear_cached"), &ResonancePlayer::get_effective_volume_linear_cached);
    ClassDB::bind_method(D_METHOD("_deferred_push_playback_parameters"), &ResonancePlayer::_deferred_push_playback_parameters);
    ClassDB::bind_method(D_METHOD("_apply_process_mode_for_tracer"), &ResonancePlayer::_apply_process_mode_for_tracer);
    ClassDB::bind_method(D_METHOD("_nexus_deferred_spawn_anim_audio_helper"), &ResonancePlayer::_nexus_deferred_spawn_anim_audio_helper);
    ClassDB::bind_method(D_METHOD("_nexus_deferred_emit_finished"), &ResonancePlayer::_nexus_deferred_emit_finished);
    ClassDB::bind_method(D_METHOD("set_convert_anim_audio_runtime", "p_enable"), &ResonancePlayer::set_convert_anim_audio_runtime);
    ClassDB::bind_method(D_METHOD("get_convert_anim_audio_runtime"), &ResonancePlayer::get_convert_anim_audio_runtime);
    ClassDB::bind_method(D_METHOD("set_show_directivity_gizmo", "p_enable"), &ResonancePlayer::set_show_directivity_gizmo);
    ClassDB::bind_method(D_METHOD("get_show_directivity_gizmo"), &ResonancePlayer::get_show_directivity_gizmo);
    ClassDB::bind_method(D_METHOD("_on_player_config_changed_refresh_gizmo"), &ResonancePlayer::_on_player_config_changed_refresh_gizmo);
    ClassDB::bind_method(D_METHOD("set_inputs", "flags"), &ResonancePlayer::set_inputs, DEFVAL(-1));
    ClassDB::bind_method(D_METHOD("get_outputs"), &ResonancePlayer::get_outputs);
    ClassDB::bind_static_method("ResonancePlayer",
                                D_METHOD("build_directivity_gizmo_lines", "enabled", "input_mode", "weight", "power", "user_value", "size"),
                                &ResonancePlayer::build_directivity_gizmo_lines);
    ClassDB::bind_method(D_METHOD("hard_stop"), &ResonancePlayer::hard_stop);
    ClassDB::bind_method(D_METHOD("is_playing"), &ResonancePlayer::is_playing);
    ClassDB::bind_method(D_METHOD("set_playing", "enable"), &ResonancePlayer::set_playing);
    ClassDB::bind_method(D_METHOD("get_playback_position"), &ResonancePlayer::get_playback_position);
    ClassDB::bind_method(D_METHOD("seek", "to_position"), &ResonancePlayer::seek);
    ClassDB::bind_method(D_METHOD("get_stream_playback"), &ResonancePlayer::get_stream_playback);
    ClassDB::bind_method(D_METHOD("has_stream_playback"), &ResonancePlayer::has_stream_playback);
    ClassDB::bind_method(D_METHOD("set_volume_db", "volume_db"), &ResonancePlayer::set_volume_db);
    ClassDB::bind_method(D_METHOD("get_volume_db"), &ResonancePlayer::get_volume_db);
    ClassDB::bind_method(D_METHOD("set_unit_size", "unit_size"), &ResonancePlayer::set_unit_size);
    ClassDB::bind_method(D_METHOD("get_unit_size"), &ResonancePlayer::get_unit_size);
    ClassDB::bind_method(D_METHOD("set_max_db", "max_db"), &ResonancePlayer::set_max_db);
    ClassDB::bind_method(D_METHOD("get_max_db"), &ResonancePlayer::get_max_db);
    ClassDB::bind_method(D_METHOD("set_pitch_scale", "pitch_scale"), &ResonancePlayer::set_pitch_scale);
    ClassDB::bind_method(D_METHOD("get_pitch_scale"), &ResonancePlayer::get_pitch_scale);
    ClassDB::bind_method(D_METHOD("set_autoplay", "enable"), &ResonancePlayer::set_autoplay);
    ClassDB::bind_method(D_METHOD("is_autoplay_enabled"), &ResonancePlayer::is_autoplay_enabled);
    ClassDB::bind_method(D_METHOD("set_stream_paused", "pause"), &ResonancePlayer::set_stream_paused);
    ClassDB::bind_method(D_METHOD("get_stream_paused"), &ResonancePlayer::get_stream_paused);
    ClassDB::bind_method(D_METHOD("set_max_distance", "meters"), &ResonancePlayer::set_max_distance);
    ClassDB::bind_method(D_METHOD("get_max_distance"), &ResonancePlayer::get_max_distance);
    ClassDB::bind_method(D_METHOD("set_max_polyphony", "max_polyphony"), &ResonancePlayer::set_max_polyphony);
    ClassDB::bind_method(D_METHOD("get_max_polyphony"), &ResonancePlayer::get_max_polyphony);
    ClassDB::bind_method(D_METHOD("set_panning_strength", "panning_strength"), &ResonancePlayer::set_panning_strength);
    ClassDB::bind_method(D_METHOD("get_panning_strength"), &ResonancePlayer::get_panning_strength);
    ClassDB::bind_method(D_METHOD("set_bus", "bus"), &ResonancePlayer::set_bus);
    ClassDB::bind_method(D_METHOD("get_bus"), &ResonancePlayer::get_bus);
    ClassDB::bind_method(D_METHOD("set_attenuation_model", "model"), &ResonancePlayer::set_attenuation_model_raw);
    ClassDB::bind_method(D_METHOD("get_attenuation_model"), &ResonancePlayer::get_attenuation_model_raw);
    ClassDB::bind_method(D_METHOD("set_area_mask", "area_mask"), &ResonancePlayer::set_area_mask);
    ClassDB::bind_method(D_METHOD("get_area_mask"), &ResonancePlayer::get_area_mask);
    ClassDB::bind_method(D_METHOD("set_emission_angle_enabled", "emission_angle_enabled"), &ResonancePlayer::set_emission_angle_enabled);
    ClassDB::bind_method(D_METHOD("is_emission_angle_enabled"), &ResonancePlayer::is_emission_angle_enabled);
    ClassDB::bind_method(D_METHOD("set_emission_angle", "emission_angle_degrees"), &ResonancePlayer::set_emission_angle);
    ClassDB::bind_method(D_METHOD("get_emission_angle"), &ResonancePlayer::get_emission_angle);
    ClassDB::bind_method(D_METHOD("set_emission_angle_filter_attenuation_db", "emission_angle_filter_attenuation_db"), &ResonancePlayer::set_emission_angle_filter_attenuation_db);
    ClassDB::bind_method(D_METHOD("get_emission_angle_filter_attenuation_db"), &ResonancePlayer::get_emission_angle_filter_attenuation_db);
    ClassDB::bind_method(D_METHOD("set_attenuation_filter_cutoff_hz", "attenuation_filter_cutoff_hz"), &ResonancePlayer::set_attenuation_filter_cutoff_hz);
    ClassDB::bind_method(D_METHOD("get_attenuation_filter_cutoff_hz"), &ResonancePlayer::get_attenuation_filter_cutoff_hz);
    ClassDB::bind_method(D_METHOD("set_attenuation_filter_db", "attenuation_filter_db"), &ResonancePlayer::set_attenuation_filter_db);
    ClassDB::bind_method(D_METHOD("get_attenuation_filter_db"), &ResonancePlayer::get_attenuation_filter_db);
    ClassDB::bind_method(D_METHOD("set_doppler_tracking", "doppler_tracking"), &ResonancePlayer::set_doppler_tracking_raw);
    ClassDB::bind_method(D_METHOD("get_doppler_tracking"), &ResonancePlayer::get_doppler_tracking_raw);
    ClassDB::bind_method(D_METHOD("set_playback_type", "playback_type"), &ResonancePlayer::set_playback_type_raw);
    ClassDB::bind_method(D_METHOD("get_playback_type"), &ResonancePlayer::get_playback_type_raw);

    ADD_PROPERTY(PropertyInfo(Variant::OBJECT, "stream", PROPERTY_HINT_RESOURCE_TYPE, "AudioStream"), "set_stream", "get_stream");
    ADD_PROPERTY(PropertyInfo(Variant::INT, "attenuation_model", PROPERTY_HINT_ENUM, "Inverse,Inverse Square,Logarithmic,Disabled"),
                 "set_attenuation_model", "get_attenuation_model");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "volume_db", PROPERTY_HINT_RANGE, "-80,80,0.01,suffix:dB"), "set_volume_db", "get_volume_db");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "unit_size", PROPERTY_HINT_RANGE, "0.1,100,0.01,or_greater"), "set_unit_size", "get_unit_size");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "max_db", PROPERTY_HINT_RANGE, "-24,6,0.01,suffix:dB"), "set_max_db", "get_max_db");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "pitch_scale", PROPERTY_HINT_RANGE, "0.01,4,0.01,or_greater"), "set_pitch_scale", "get_pitch_scale");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "playing", PROPERTY_HINT_NONE, "", PROPERTY_USAGE_EDITOR), "set_playing", "is_playing");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "autoplay"), "set_autoplay", "is_autoplay_enabled");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "stream_paused"), "set_stream_paused", "get_stream_paused");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "max_distance", PROPERTY_HINT_RANGE, "0,4096,0.01,or_greater,suffix:m"),
                 "set_max_distance", "get_max_distance");
    ADD_PROPERTY(PropertyInfo(Variant::INT, "max_polyphony", PROPERTY_HINT_RANGE, "1,256,1,or_greater"), "set_max_polyphony", "get_max_polyphony");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "panning_strength", PROPERTY_HINT_RANGE, "0,3,0.01,or_greater"),
                 "set_panning_strength", "get_panning_strength");
    ADD_PROPERTY(PropertyInfo(Variant::STRING_NAME, "bus"), "set_bus", "get_bus");
    ADD_PROPERTY(PropertyInfo(Variant::OBJECT, "player_config", PROPERTY_HINT_RESOURCE_TYPE, "ResonancePlayerConfig"), "set_player_config", "get_player_config");
    ADD_PROPERTY(PropertyInfo(Variant::NODE_PATH, "pathing_probe_volume", PROPERTY_HINT_NODE_PATH_VALID_TYPES, "ResonanceProbeVolume"), "set_pathing_probe_volume", "get_pathing_probe_volume");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "auto_exclude_colliders"), "set_auto_exclude_colliders", "get_auto_exclude_colliders");
    ADD_PROPERTY(PropertyInfo(Variant::INT, "area_mask", PROPERTY_HINT_LAYERS_3D_PHYSICS, ""), "set_area_mask", "get_area_mask");
    ADD_PROPERTY(PropertyInfo(Variant::INT, "doppler_tracking", PROPERTY_HINT_ENUM, "Disabled:0,Idle:1,Physics:2"), "set_doppler_tracking", "get_doppler_tracking");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "emission_angle_enabled"), "set_emission_angle_enabled", "is_emission_angle_enabled");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "emission_angle_degrees", PROPERTY_HINT_RANGE, "-180,180,0.1,suffix:deg"), "set_emission_angle", "get_emission_angle");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "emission_angle_filter_attenuation_db", PROPERTY_HINT_RANGE, "-80,0,0.1,suffix:dB"), "set_emission_angle_filter_attenuation_db", "get_emission_angle_filter_attenuation_db");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "attenuation_filter_cutoff_hz", PROPERTY_HINT_RANGE, "1,20500,1,or_greater,suffix:Hz"), "set_attenuation_filter_cutoff_hz", "get_attenuation_filter_cutoff_hz");
    ADD_PROPERTY(PropertyInfo(Variant::FLOAT, "attenuation_filter_db", PROPERTY_HINT_RANGE, "-80,0,0.1,suffix:dB"), "set_attenuation_filter_db", "get_attenuation_filter_db");
    ADD_PROPERTY(PropertyInfo(Variant::INT, "playback_type", PROPERTY_HINT_ENUM, "Default:0,Stream:1,Sample:2"), "set_playback_type", "get_playback_type");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "convert_anim_audio_runtime"), "set_convert_anim_audio_runtime", "get_convert_anim_audio_runtime");
    ADD_GROUP("Debug", "");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "exclude_from_debug"), "set_exclude_from_debug", "get_exclude_from_debug");
    ADD_PROPERTY(PropertyInfo(Variant::BOOL, "show_directivity_gizmo"), "set_show_directivity_gizmo", "get_show_directivity_gizmo");


    BIND_ENUM_CONSTANT(ATTENUATION_INVERSE);
    BIND_ENUM_CONSTANT(ATTENUATION_LINEAR);
    BIND_ENUM_CONSTANT(ATTENUATION_CUSTOM_CURVE);
    BIND_ENUM_CONSTANT(ATTENUATION_DISABLED);

    ADD_SIGNAL(MethodInfo("finished"));
}

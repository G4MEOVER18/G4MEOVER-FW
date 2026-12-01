#include "../g4meover_app.h"

enum VarItemListIndex {
    VarItemListIndexGraphics,
    VarItemListIndexMainmenu,
    VarItemListIndexLockscreen,
    VarItemListIndexStatusbar,
    VarItemListIndexFileBrowser,
    VarItemListIndexGeneral,
};

void g4meover_app_scene_interface_var_item_list_callback(void* context, uint32_t index) {
    G4meoverApp* app = context;
    view_dispatcher_send_custom_event(app->view_dispatcher, index);
}

void g4meover_app_scene_interface_on_enter(void* context) {
    G4meoverApp* app = context;
    VariableItemList* var_item_list = app->var_item_list;
    VariableItem* item;

    item = variable_item_list_add(var_item_list, "Graphics", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    item = variable_item_list_add(var_item_list, "Mainmenu", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    item = variable_item_list_add(var_item_list, "Lockscreen", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    item = variable_item_list_add(var_item_list, "Statusbar", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    item = variable_item_list_add(var_item_list, "File Browser", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    item = variable_item_list_add(var_item_list, "General", 0, NULL, app);
    variable_item_set_current_value_text(item, ">");

    variable_item_list_set_enter_callback(
        var_item_list, g4meover_app_scene_interface_var_item_list_callback, app);

    variable_item_list_set_selected_item(
        var_item_list,
        scene_manager_get_scene_state(app->scene_manager, G4meoverAppSceneInterface));

    view_dispatcher_switch_to_view(app->view_dispatcher, G4meoverAppViewVarItemList);
}

bool g4meover_app_scene_interface_on_event(void* context, SceneManagerEvent event) {
    G4meoverApp* app = context;
    bool consumed = false;

    if(event.type == SceneManagerEventTypeCustom) {
        scene_manager_set_scene_state(app->scene_manager, G4meoverAppSceneInterface, event.event);
        consumed = true;
        switch(event.event) {
        case VarItemListIndexGraphics:
            scene_manager_set_scene_state(
                app->scene_manager, G4meoverAppSceneInterfaceGraphics, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceGraphics);
            break;
        case VarItemListIndexMainmenu:
            scene_manager_set_scene_state(
                app->scene_manager, G4meoverAppSceneInterfaceMainmenu, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceMainmenu);
            break;
        case VarItemListIndexLockscreen:
            scene_manager_set_scene_state(
                app->scene_manager, G4meoverAppSceneInterfaceLockscreen, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceLockscreen);
            break;
        case VarItemListIndexStatusbar:
            scene_manager_set_scene_state(
                app->scene_manager, G4meoverAppSceneInterfaceStatusbar, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceStatusbar);
            break;
        case VarItemListIndexFileBrowser:
            scene_manager_set_scene_state(
                app->scene_manager, G4meoverAppSceneInterfaceFilebrowser, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceFilebrowser);
            break;
        case VarItemListIndexGeneral:
            scene_manager_set_scene_state(app->scene_manager, G4meoverAppSceneInterfaceGeneral, 0);
            scene_manager_next_scene(app->scene_manager, G4meoverAppSceneInterfaceGeneral);
            break;
        default:
            break;
        }
    }

    return consumed;
}

void g4meover_app_scene_interface_on_exit(void* context) {
    G4meoverApp* app = context;
    variable_item_list_reset(app->var_item_list);
}

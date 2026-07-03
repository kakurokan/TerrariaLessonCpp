#include <iostream>
#include <raylib.h>
#include "../gameLayer/gameMain.h"

#include <imgui.h>
#include <rlImGui.h>

#include "../imguiThemes.h"


int main() {
#if PRODUCTION_BUILD == 0
    SetTraceLogLevel(LOG_NONE);
#endif

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(800, 450, "window name");
    SetExitKey(KEY_NULL);
    SetTargetFPS(240);

#pragma region imgui
    rlImGuiSetup(true);


    ImGuiIO& io = ImGui::GetIO();
    ////io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;       // Enable Keyboard Controls
    ////io.ConfigFlags |= ImGuiConfigFlags_NavEnableGamepad;       // Enable gamepad Controls
    io.ConfigFlags |= ImGuiConfigFlags_DockingEnable; // Enable Docking
    io.FontGlobalScale = 2;

    ImGuiThemes::StyleColorsCustom();

#pragma endregion

    if (!initGame())
    {
        return 0;
    }

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);

#pragma region imgui
        rlImGuiBegin();

        //docking stuff
        ImGui::PushStyleColor(ImGuiCol_WindowBg, {});
        ImGui::PushStyleColor(ImGuiCol_DockingEmptyBg, {});
        ImGui::DockSpaceOverViewport(ImGui::GetMainViewport());
        ImGui::PopStyleColor(2);
#pragma endregion

        if (!updateGame())
        {
            CloseWindow();
        }

#pragma region imgui
        rlImGuiEnd();

#pragma endregion

        EndDrawing();
    }

#pragma region imgui
    rlImGuiShutdown();
#pragma endregion

    CloseWindow();
    closeGame();

    return 0;
}

#include "interface.hpp"

void interface::init(GLFWwindow* window)
{
    ImGui::CreateContext();

    ImGuiIO& io = ImGui::GetIO();
    (void)io;

    ImGui::StyleColorsDark();

    ImGui_ImplGlfw_InitForOpenGL(window, true);
    ImGui_ImplOpenGL3_Init("#version 460");
}

void interface::draw(renderer &r)
{
    ImGui_ImplOpenGL3_NewFrame();
    ImGui_ImplGlfw_NewFrame();
    ImGui::NewFrame();

    ImGui::Begin("OBJECT SPAWNER");

    ImGui::Text("TEXTURE (leave blank for no texture)");
    ImGui::InputText("## texture path", &texturePath);
    ImGui::SameLine();
    if (ImGui::Button("..."))
    {
        const char* filter[] = { "*.jpg", "*.jpeg", "*.png" };

        const char* filePath = tinyfd_openFileDialog
        (
            "SELECT A TEXTURE",
            "",
            3,
            filter,
            "IMAGE FILES",
            0
        );

        if (filePath)
        {
            std::cout << "selected file: " << filePath << '\n';
            texturePath = filePath;
        }
    }

    ImGui::InputFloat3("## position", glm::value_ptr(position));
    ImGui::SameLine();
    ImGui::Text("POSITION");

    ImGui::InputFloat3("## rotation", glm::value_ptr(rotation));
    ImGui::SameLine();
    ImGui::Text("ROTATION");

    ImGui::InputFloat3("## scale", glm::value_ptr(scale));
    ImGui::SameLine();
    ImGui::Text("SCALE");

    if (ImGui::Button("SPAWN RECTANGLE"))
    {
        r.addRectangle(texturePath, position, rotation, scale);
    }
    ImGui::SameLine();
    if (ImGui::Button("SPAWN TRIANGLE"))
    {
        r.addTriangle(texturePath, position, rotation, scale);
    }

    ImGui::End();

    ImGui::Render();

    ImGui_ImplOpenGL3_RenderDrawData(ImGui::GetDrawData());
}
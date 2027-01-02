#pragma once

#include <glad/glad.h>
#include <string>

class Shader {
    public:
        unsigned int GetProgramID() const;

        void SetVertexPath(const char* vertexPath);
        void SetFragmentPath(const char* fragmentPath);

        void BuildShader();
        void Activate();
        void CleanUp();
    private:
        unsigned int shaderProgram = 0;
        unsigned int vertexShader = 0;
        unsigned int fragmentShader = 0;

        std::string vertexShaderSource;
        std::string fragmentShaderSource;
};

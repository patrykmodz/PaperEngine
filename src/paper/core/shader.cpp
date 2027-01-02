#include "shader.h"
#include "log/log.h"
#include <fstream>
#include <sstream>

namespace {
    const char* vertexSource;
    const char* fragmentSource;
}

std::string loadShader(const char* path) {
    std::ifstream file(path);
    std::stringstream stream;

    stream << file.rdbuf();

    return stream.str();
}

void Shader::SetVertexPath(const char* vertexPath) {
    vertexShaderSource = loadShader(vertexPath);
    vertexSource = vertexShaderSource.c_str();
}

void Shader::SetFragmentPath(const char* fragmentPath) {
    fragmentShaderSource = loadShader(fragmentPath);
    fragmentSource = fragmentShaderSource.c_str();
}


void Shader::BuildShader() {
    int success;
    char infoLog[512];

    // vertex shader
    vertexShader = glCreateShader(GL_VERTEX_SHADER);
    glShaderSource(vertexShader, 1, &vertexSource, NULL);
    glCompileShader(vertexShader);


    glGetShaderiv(vertexShader, GL_COMPILE_STATUS, &success);
    if(!success) {
        glGetShaderInfoLog(vertexShader, 512, NULL, infoLog);
        Log::Error(std::string("Vertex Shader compilation failed\n") + infoLog);
    }

    // fragment shader
    fragmentShader = glCreateShader(GL_FRAGMENT_SHADER);
    glShaderSource(fragmentShader, 1, &fragmentSource, NULL);
    glCompileShader(fragmentShader);

    glGetShaderiv(fragmentShader, GL_COMPILE_STATUS, &success);
    if(!success) {
        glGetShaderInfoLog(fragmentShader, 512, NULL, infoLog);
        Log::Error(std::string("Fragment Shader compilation failed\n") + infoLog);
    }

    // shader program
    shaderProgram = glCreateProgram();

    glAttachShader(shaderProgram, vertexShader);
    glAttachShader(shaderProgram, fragmentShader);
    glLinkProgram(shaderProgram);

    glGetProgramiv(shaderProgram, GL_LINK_STATUS, &success);
    if(!success) {
        glGetProgramInfoLog(shaderProgram, 512, NULL, infoLog);
        Log::Error(std::string("Linking Shader Program failed\n") + infoLog);
    }

    // clean up
    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
}

void Shader::Activate() {
    glUseProgram(shaderProgram);
}

unsigned int Shader::GetProgramID() const {
    return shaderProgram;
}

void Shader::CleanUp() {
    glDeleteProgram(shaderProgram);
    vertexShader = 0;
    fragmentShader = 0;
    shaderProgram = 0;
}

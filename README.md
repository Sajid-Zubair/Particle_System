- **OpenGL Loader:** GLAD  
- **Build System:** CMake  

---

## 🧩 Features

- 🔥 Real-time particle simulation  
- ⚡ Efficient GPU rendering using Vertex Buffer Objects (VBO)  
- 🧠 CPU-based physics engine (Euler Integration)  
- ⏱️ Frame-rate independent updates (delta time)  
- ♻️ Memory reuse (no per-frame allocations)  
- 🎯 Handles 10,000+ particles smoothly  

---

## 🧪 Physics Model

Each particle follows basic kinematics:

- Velocity update:

v = v + a * dt


- Position update:

x = x + v * dt


- Gravity:
Constant downward acceleration  

- Lifetime:
Particles are removed after a fixed duration  

---

## 🎨 Rendering Pipeline

1. Particle positions stored in CPU memory  
2. Uploaded to GPU using `glBufferSubData`  
3. Vertex Shader:
 - Converts positions to normalized device coordinates (NDC)
 - Sets particle size  
4. Fragment Shader: Assigns color to each particle  
5. Draw Call: glDrawArrays(GL_POINTS)


---

## 🛠️ Setup Instructions (macOS)

### 1. Install dependencies
```bash
brew install glfw glm cmake
```

### 2. Build the project
```bash
mkdir build
cd build
cmake ..
make
```

### 3. Run the application
```bash
./ParticleSystem
```

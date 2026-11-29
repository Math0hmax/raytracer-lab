#pragma once

struct vec3 {
    double x, y, z;
    vec3 operator+(const vec3& o) const { return {x + o.x, y + o.y, z + o.z}; }
    vec3 operator*(double s) const { return {x * s, y * s, z * s}; }
};

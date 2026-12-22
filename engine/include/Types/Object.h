#pragma once

class Object
{

public:
    virtual ~Object() = default;
    virtual void OnCreate() {}   // like Awake
    virtual void BeginPlay() {}  // like Start
    virtual void Tick(float dt) {} // like Update
};

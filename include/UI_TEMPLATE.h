#pragma once

class UI{
    public:
        ~UI(){}
        virtual void draw() = 0;
        virtual void setConnections(){};
};
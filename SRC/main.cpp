#include <SFML/Graphics.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Mouse.hpp>
#include <cstdlib>
#include <ctime>
#include "Using.hpp"
#include "StructsEnumsClasses.hpp"

void MainGame (Dino& dino, Platform& platform)
{
    platform.LoadAllTextures(); 
}

int main()
{
    srand(time(NULL));
    RenderWindow window(VideoMode(1080, 720), "Dino-Runner");
    Dino dino;
    Platform platform;
    while (window.isOpen())
    {
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == Event::Closed) 
            {
                window.close();
            }
        }
        window.clear(Color::Black);
        MainGame(dino, platform);
        window.display();
    }
    return 0;
}
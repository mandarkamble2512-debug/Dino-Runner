#include <SFML/Graphics.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Mouse.hpp>
#include <cstdlib>
#include <ctime>

using sf::RenderWindow;
using sf::VideoMode;
using sf::Vector2i;
using sf::Event;
using sf::Color;
using std::srand;
using std::time;

int main()
{
    srand(time(NULL));
    RenderWindow window(VideoMode(1080, 720), "Dino-Runner");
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
        window.display();
    }
    return 0;
}
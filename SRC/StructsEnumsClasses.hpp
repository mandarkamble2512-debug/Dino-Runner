#include "Using.hpp"
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Vector2.hpp>

struct Dino 
{
    Vector2f CurrentDinoPos;
};

struct Platform
{
    short GrassY = 96;
    short DirtY1 = 64;
    short DirtY2 = 32;

    bool HasGrassTextureLoaded = false;
    bool HasDirtTextureLoaded = false;

    Texture GrassTexture;
    Texture DirtTexture;

    RectangleShape GrassRectangle;
    RectangleShape DirtRectangle;

    void LoadGrassTextureAndSetIt ()
    {
        if (!HasGrassTextureLoaded)
        {
            if (!GrassTexture.loadFromFile("./Assets/Grass.png")) 
            {
                cout << "GrassTexture could not be loaded properly\n";
            }
            else 
            {
                cout << "GrassTexture could be loaded properly\n";
                GrassRectangle.setTexture(&GrassTexture);
                HasGrassTextureLoaded = true;
            }
        }
        return;
    }

    void LoadDirtTextureAndSetIt ()
    {
        if (!HasDirtTextureLoaded) 
        {
            if (!DirtTexture.loadFromFile("./Assets/Dirt.png")) 
            {
                cout << "DirtTexture could not be loaded properly\n";
            }
            else 
            {
                cout << "DirtTexture could be loaded properly\n";
                DirtRectangle.setTexture(&DirtTexture);
                HasDirtTextureLoaded = true;
            }
        }
        return;
    }

    void LoadAllTextures ()
    {
        LoadGrassTextureAndSetIt();
        LoadDirtTextureAndSetIt();
    }
};
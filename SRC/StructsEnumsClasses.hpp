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

    Platform ()
    {
        GrassRectangle.setSize(Vector2f(32, 32));
        GrassRectangle.setOrigin(Vector2f(16,16));

        DirtRectangle.setSize(Vector2f(32, 32));
        DirtRectangle.setOrigin(Vector2f(16, 16));
    }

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

    void DrawGround (RenderWindow& window)
    {
        for (short i = 0; i < 3; i++) // for Dirt
        {
            if (i == 0) 
            {
                for (short j = 16; j < 1088 ; j += 32 ) 
                {
                    DirtRectangle.setPosition(Vector2f(j ,704));
                    window.draw(DirtRectangle);
                }
            }
            if (i == 1) 
            {
                for (short j = 16; j < 1088 ; j += 32 ) 
                {
                    DirtRectangle.setPosition(Vector2f(j ,672));
                    window.draw(DirtRectangle);
                }
            }
            if (i == 2) 
            {
                for (short j = 16; j < 1088 ; j += 32 ) 
                {
                    DirtRectangle.setPosition(Vector2f(j ,640));
                    window.draw(DirtRectangle);
                }
            }
        }

        for (short i = 16; i < 1088; i += 32) // for grass
        {
            GrassRectangle.setPosition(Vector2f(i, 608));
            window.draw(GrassRectangle);
        }
    }

    void LoadAllTextures ()
    {
        LoadGrassTextureAndSetIt();
        LoadDirtTextureAndSetIt();
    }
};
#include <SFML/Graphics.hpp>
using namespace sf;

int main()
{
    // create window
    VideoMode vm(1920,1080);
    RenderWindow window(vm,"Timber Game");

    // background
    Texture textureBackground;
    textureBackground.loadFromFile("background.png");
    Sprite spriteBackground;
    spriteBackground.setTexture(textureBackground);
    spriteBackground.setPosition(0,0);

    // tree
    Texture textureTree;
    textureTree.loadFromFile("tree.png");
    Sprite spriteTree;
    spriteTree.setTexture(textureTree);
    spriteTree.setPosition(810,0);

    // player
    Texture texturePlayer;
    texturePlayer.loadFromFile("player.png");
    Sprite spritePlayer;
    spritePlayer.setTexture(texturePlayer);
    spritePlayer.setPosition(580,720);

    // game loop
    while(window.isOpen())
    {
        Event event;

        // handle window close
        while(window.pollEvent(event))
        {
            if(event.type == Event::Closed)
                window.close();
        }

        // draw frame
        window.clear();
        window.draw(spriteBackground);
        window.draw(spriteTree);
        window.draw(spritePlayer);
        window.display();
    }

    return 0;
}

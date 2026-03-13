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

    // cloud
    Texture textureCloud;
    textureCloud.loadFromFile("cloud.png");
    Sprite spriteCloud;
    spriteCloud.setTexture(textureCloud);
    spriteCloud.setPosition(-200,200);

    float cloudSpeed = 0.2f;

    // bee
    Texture textureBee;
    textureBee.loadFromFile("bee.png");
    Sprite spriteBee;
    spriteBee.setTexture(textureBee);
    spriteBee.setPosition(2000,800);

    float beeSpeed = -0.4f;

    // game loop
    while(window.isOpen())
    {
        Event event;

        while(window.pollEvent(event))
        {
            if(event.type == Event::Closed)
                window.close();
        }

        // update positions
        spriteCloud.move(cloudSpeed,0);
        spriteBee.move(beeSpeed,0);

        // reset cloud when it leaves screen
        if(spriteCloud.getPosition().x > 1920)
            spriteCloud.setPosition(-200,200);

        // reset bee when it leaves screen
        if(spriteBee.getPosition().x < -200)
            spriteBee.setPosition(2000,800);

        // draw frame
        window.clear();
        window.draw(spriteBackground);
        window.draw(spriteCloud);
        window.draw(spriteBee);
        window.draw(spriteTree);
        window.draw(spritePlayer);
        window.display();
    }

    return 0;
}

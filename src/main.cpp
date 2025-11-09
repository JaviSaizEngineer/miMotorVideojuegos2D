#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <optional>
#include <iostream>

int main() {
    sf::RenderWindow window(sf::VideoMode(sf::Vector2u(800, 600)), "SFML Test");

    while (window.isOpen()) {
        // Procesar todos los eventos (aunque no hagamos nada con ellos)
        while (auto eventOpt = window.pollEvent()) {
            (void)eventOpt; // descartamos los eventos por ahora
        }

        // Dibujar fondo azul
        window.clear(sf::Color::Blue);
        window.display();
    }

    return 0;
}

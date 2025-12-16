#pragma once

namespace Chess {

    enum class Color {
        WHITE,
        BLACK  
    };

    enum class Type {
        PAWN,
        ROOK,
        KNIGHT,
        BISHOP,
        QUEEN,
        KING
    };

    struct Position {
        int row;
        int col;
    };

    class Piece {
        protected:
            Position m_pos;
            Color m_color;

        public:
            Position getPosition() const {
                return m_pos;
            }

            Color getColor() const {
                return m_color;
            }

            void setPosition(Position newPos) {
                m_pos = newPos;
            }

            Piece(Color color, Position pos)
                : m_color(color), m_pos(pos) {}
    };

}
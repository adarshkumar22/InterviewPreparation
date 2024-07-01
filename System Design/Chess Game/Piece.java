// major entities -> pieces, board, board made of 64 boxes, player is also entity
// Then a main class, the game
// In a piece one piece will move from one box to another.

// King, Q, bishop, knight, rook, pawn they all move differently

public abstract class Piece {
    private boolean killed = false;
    private boolean white = false;

    public Piece(boolean white) {
        this.setWhite(white);
    }

    public boolean isWhite() {
        return this.white == true;
    }

    public void setWhite(boolean white) {
        this.white = white;
    }

    public boolean isKilled() {
        return this.killed == true;
    }

    public void setKilled(boolean killed) {
        this.killed = killed;
    }

    public abstract boolean canMove(Board board, Box start, Box end);
}

// King, queue, bishops, knight, rook, pawn are the child classes which extends this class above

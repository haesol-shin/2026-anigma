public class Coord {
    private final int y;
    private final int x;
    
    public Coord(int y, int x) {
        this.y = y;
        this.x = x;
    }
    
    public int y() {
        return y;
    }
    
    public int x() {
        return x;
    }
    
    @Override
    public String toString() {
        return y + " " + x;
    }
}

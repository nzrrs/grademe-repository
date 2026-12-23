typedef struct Point
{
	int x;
	int y;
} Point;

void fill (char **tab, Point size, Point p, char target)
{
	if (p.x < 0 || p.y < 0 ||
        p.x >= size.x || p.y >= size.y ||
        tab[p.y][p.x] != target)
        return;
	tab[p.y][p.x] = 'F';
	fill(tab, size, (Point){p.x, p.y - 1}, target);
	fill(tab, size, (Point){p.x, p.y + 1}, target);
	fill(tab, size, (Point){p.x - 1, p.y}, target);
	fill(tab, size, (Point){p.x + 1, p.y}, target);
}
void	flood_fill(char **tab, Point size, Point begin)
{
	char target = tab[begin.y][begin.x];
	fill(tab, size, begin, target);
}

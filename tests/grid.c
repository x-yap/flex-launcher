#include <assert.h>
#include "../src/grid.h"

int main(void)
{
    // Four columns, two full rows and one centered tile.
    for (unsigned int i = 0; i < 4; i++) {
        assert(grid_neighbor(i, 9, 4, -1, false) == i);
        assert(grid_neighbor(i, 9, 4, 1, false) == i + 4);
        assert(grid_neighbor(i + 4, 9, 4, 1, false) == 8);
        assert(grid_neighbor(i, 9, 4, -1, true) == 8);
    }
    assert(grid_neighbor(8, 9, 4, -1, false) == 5);
    assert(grid_neighbor(8, 9, 4, 1, false) == 8);
    assert(grid_neighbor(8, 9, 4, 1, true) == 1);
    // Cross a 4x3 page boundary in either direction.
    assert(grid_neighbor(11, 14, 4, 1, false) == 13);
    assert(grid_neighbor(12, 14, 4, -1, false) == 9);
    for (unsigned int n = 1; n <= 100; n++)
        for (unsigned int c = 1; c <= 12; c++)
            for (unsigned int i = 0; i < n; i++)
                for (int d = -1; d <= 1; d += 2) {
                    assert(grid_neighbor(i, n, c, d, true) < n);
                    assert(grid_neighbor(i, n, c, d, false) < n);
                }
    return 0;
}

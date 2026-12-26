#ifndef GRID_H
#define GRID_H

#include <stdbool.h>

static inline unsigned int row_width(unsigned int count, unsigned int columns, unsigned int row)
{
    unsigned int remaining = count - row*columns;
    return remaining < columns ? remaining : columns;
}

// Use a zero-based index across all pages. Short rows are centered.
static inline unsigned int grid_neighbor(unsigned int index, unsigned int count,
                                         unsigned int columns, int direction, bool wrap)
{
    unsigned int row = index / columns;
    unsigned int last = (count - 1) / columns;
    unsigned int width = row_width(count, columns, row);

    if (direction < 0 && row > 0)
        row--;
    else if (direction > 0 && row < last)
        row++;
    else if (wrap)
        row = direction < 0 ? last : 0;
    else
        return index;

    unsigned int next_width = row_width(count, columns, row);
    int column = (int) (index % columns) + ((int) next_width - (int) width) / 2;
    if (column < 0)
        column = 0;
    if ((unsigned int) column >= next_width)
        column = (int) next_width - 1;
    return row*columns + (unsigned int) column;
}

#endif

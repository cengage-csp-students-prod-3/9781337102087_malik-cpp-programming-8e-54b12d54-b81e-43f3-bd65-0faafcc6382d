#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Variables
    double length, width;
    double leftMargin, rightMargin, topMargin, bottomMargin;
    double pointSize;
    char spacingType;

    // Input
    cout << "Enter paper length (in inches): ";
    cin >> length;

    cout << "Enter paper width (in inches): ";
    cin >> width;

    cout << "Enter left margin (in inches): ";
    cin >> leftMargin;

    cout << "Enter right margin (in inches): ";
    cin >> rightMargin;

    cout << "Enter top margin (in inches): ";
    cin >> topMargin;

    cout << "Enter bottom margin (in inches): ";
    cin >> bottomMargin;

    cout << "Enter point size: ";
    cin >> pointSize;

    cout << "Enter 's' for single-spaced or 'd' for double-spaced: ";
    cin >> spacingType;

    // Convert inches → points
    const double POINTS_PER_INCH = 72.0;

    // Printable width and height (in points)
    double printableWidth = (width - leftMargin - rightMargin) * POINTS_PER_INCH;
    double printableHeight = (length - topMargin - bottomMargin) * POINTS_PER_INCH;

    // Adjust point size for spacing
    double linePointSize = pointSize;
    if (spacingType == 'd' || spacingType == 'D') {
        linePointSize *= 2;  // double-spaced
    }

    // Calculations
    int charactersPerLine = static_cast<int>(printableWidth / pointSize);
    int linesPerPage = static_cast<int>(printableHeight / linePointSize);

    // Output
    cout << fixed << setprecision(0);
    cout << "\nCharacters per line: " << charactersPerLine << endl;
    cout << "Lines per page: " << linesPerPage << endl;

    return 0;
}

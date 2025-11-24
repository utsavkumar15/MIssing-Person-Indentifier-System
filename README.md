# Missing Person Identifier

A C++ system for managing missing person records using Binary Search Tree (BST) and Hash Table data structures.

## Project Structure

```
MissingPersonIdentifier/
├── index.html              # Home page
├── add_person.html          # Add person form
├── view_person.html         # Search person form
├── style.css               # Styling
├── backend/
│   └── persons.txt         # Data storage file
└── cpp/
    ├── common.hpp          # Header file with classes
    ├── insert.cpp          # Insert program
    └── search.cpp          # Search program
```

## How to Use

### 1. Compile the C++ Programs

Navigate to the `cpp` folder and compile:

```bash
cd cpp
g++ insert.cpp -o insert.exe
g++ search.cpp -o search.exe
```

### 2. Using the HTML Interface

1. Open `index.html` in your web browser
2. Use "Add Person" to create command for adding records
3. Use "Search Person" to create command for searching records

### 3. Command Line Usage

**Add a person:**
```bash
insert.exe "John Doe" 25 "Male" "Central Park NYC"
```

**Search for a person:**
```bash
search.exe "John Doe"
```

## Features

- **Binary Search Tree**: Efficient searching with O(log n) average case
- **Hash Table**: O(1) average case lookup using `std::unordered_map`
- **File Persistence**: Data stored in `persons.txt` file
- **Performance Comparison**: Shows search times for both data structures
- **Web Interface**: Easy-to-use HTML forms for interaction

## Data Format

Each person record contains:
- Name (string)
- Age (integer)
- Gender (string)
- Last Seen Location (string)

## Sample Data

The system comes with sample data in `backend/persons.txt`:
- John Doe, 25, Male, Central Park NYC
- Jane Smith, 30, Female, Downtown LA
- Mike Johnson, 45, Male, Chicago Mall
- Sarah Wilson, 28, Female, Miami Beach
- David Brown, 35, Male, Seattle Airport

## Technical Details

- **Language**: C++11 or later
- **Data Structures**: BST, Hash Table (`std::unordered_map`)
- **File I/O**: `std::fstream` for reading/writing
- **Performance**: Timing comparison using `std::chrono`

## Usage Examples

1. **Adding a new person:**
   - Fill the form in `add_person.html`
   - Copy the generated command
   - Run: `insert.exe "Alice Cooper" 32 "Female" "Boston Common"`

2. **Searching for a person:**
   - Fill the form in `view_person.html`
   - Copy the generated command
   - Run: `search.exe "Alice Cooper"`

## Output Example

When searching, you'll see:
```
Loading data from file...
Data loaded successfully.

=== Searching using Binary Search Tree ===
Found in BST:
Name: John Doe
Age: 25
Gender: Male
Last Seen: Central Park NYC
Search Time: 15 microseconds

=== Searching using Hash Table ===
Found in Hash Table:
Name: John Doe
Age: 25
Gender: Male
Last Seen: Central Park NYC
Search Time: 3 microseconds

=== Performance Comparison ===
BST Search Time: 15 microseconds
Hash Table Search Time: 3 microseconds
```

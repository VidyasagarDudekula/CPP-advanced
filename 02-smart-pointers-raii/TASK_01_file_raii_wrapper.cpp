// TASK 1: File Handle RAII Wrapper (EASY)
// Objective: Create a FileHandle class using unique_ptr with custom deleter for FILE*
// Requirements:
// - Wrap C-style FILE* in a unique_ptr with custom deleter that calls fclose()
// - Provide read(), write(), isOpen() methods
// - Ensure exception safety - file closes even if exception thrown
// - Test: Open file, write data, throw exception, verify file is closed
// - No manual delete or fclose() in user code - RAII does it all!


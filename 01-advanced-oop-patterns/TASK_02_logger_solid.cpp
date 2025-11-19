// TASK 2: Refactor Logger with SOLID Principles (MEDIUM)
// Objective: Refactor a badly designed Logger class to follow SOLID principles
// Requirements:
// - Start with a God class that violates SRP (logs to file, console, network, formats, filters)
// - Refactor into separate classes: Logger, FileWriter, ConsoleWriter, NetworkWriter, LogFormatter, LogFilter
// - Apply Dependency Inversion: Logger depends on abstract ILogWriter interface
// - Apply Open/Closed: Should be easy to add new log destinations without modifying Logger
// - Apply Interface Segregation: Separate interfaces for writing, formatting, filtering


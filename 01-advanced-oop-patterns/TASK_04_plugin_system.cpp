// TASK 4: Plugin Architecture with Dynamic Loading (HARD)
// Objective: Design an extensible plugin system for a text editor
// Requirements:
// - Create IPlugin interface with init(), execute(), getName() methods
// - Implement at least 3 plugins: SpellChecker, AutoComplete, SyntaxHighlighter
// - Create PluginManager that registers plugins and manages their lifecycle
// - Handle plugin dependencies (e.g., AutoComplete depends on SpellChecker)
// - Implement proper error handling and plugin isolation (one plugin crash shouldn't affect others)
// - Use composition over inheritance where appropriate
// - Bonus: Use factory pattern for plugin creation


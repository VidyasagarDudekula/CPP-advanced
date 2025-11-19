// TASK 3: Shape Hierarchy with CRTP (MEDIUM-HARD)
// Objective: Implement static polymorphism using CRTP for geometric shapes
// Requirements:
// - Create a CRTP base class Shape<Derived> with area() method that calls Derived::areaImpl()
// - Implement Circle, Rectangle, Triangle using CRTP
// - Compare performance with virtual function approach using chrono (run 1 million calculations)
// - Demonstrate that CRTP has zero runtime overhead compared to virtual functions
// - Add compile-time interface checking using static_assert


// PROJECT: Test Driver for Resource Pool
// TODO: Write comprehensive tests for your ResourcePool
//
// Suggested test structure:
// 1. Basic test: acquire and release single resource
// 2. RAII test: resource auto-returned when unique_ptr goes out of scope
// 3. Exception test: throw exception while holding resource, verify return
// 4. Multi-thread test: 10 threads competing for 3 resources
// 5. Max capacity test: enforce pool size limit
// 6. Performance test: compare pool vs new/delete
// 7. Memory leak test: verify all resources cleaned up
//
// Example resource class for testing:
// struct DatabaseConnection {
//     int connection_id;
//     DatabaseConnection(int id) : connection_id(id) {
//         std::cout << "Connection " << id << " opened\n";
//     }
//     ~DatabaseConnection() {
//         std::cout << "Connection " << connection_id << " closed\n";
//     }
//     void execute_query(const std::string& query) {
//         std::cout << "Executing: " << query << "\n";
//     }
// };


# 🔧 TekSpice Circuit Simulator

A comprehensive digital circuit simulator implementing real-time logic gate simulation with support for various electronic components, advanced circuit analysis, and interactive debugging capabilities.

## ✨ Features

- **Digital Logic Simulation**: Real-time simulation of digital circuits
- **Component Library**: Support for gates, flip-flops, and complex ICs
- **Interactive Shell**: Command-line interface for circuit manipulation
- **File-Based Circuits**: Load and save circuit designs
- **Real-Time Updates**: Dynamic circuit state propagation
- **Advanced Components**: Support for complex integrated circuits

## 🚀 Quick Start

### Prerequisites
- C++ compiler with C++17 support
- Make build system

### Installation
```bash
git clone <your-repo-url>
cd B-OOP-400-MAR-4-1-tekspice-theo.gaillardon
make
```

### Usage
```bash
# Run with circuit file
./tekspice circuit.nts

# Interactive mode
./tekspice
```

## 🔌 Supported Components

### Logic Gates
- **AND Gate (4081)**: 4-input AND gate
- **OR Gate (4071)**: 4-input OR gate
- **XOR Gate (4030)**: 4-input XOR gate
- **NOT Gate (4069)**: 6-input NOT gate
- **NAND Gate (4011)**: 4-input NAND gate

### Complex Components
- **4-Bit Adder (4008)**: Full 4-bit binary adder
- **Multiplexer (4001)**: 4-to-1 multiplexer
- **Clock Generator**: Configurable clock signal
- **Input/Output Pins**: Signal input and output terminals

### Component Specifications
| Component | Type | Inputs | Outputs | Function |
|-----------|------|--------|---------|----------|
| **4008** | 4-Bit Adder | 9 | 5 | Binary addition with carry |
| **4001** | Multiplexer | 6 | 1 | 4-to-1 signal selection |
| **4081** | AND Gate | 4 | 1 | Logical AND operation |
| **4071** | OR Gate | 4 | 1 | Logical OR operation |
| **4030** | XOR Gate | 4 | 1 | Logical XOR operation |
| **4069** | NOT Gate | 6 | 6 | Logical NOT operation |
| **4011** | NAND Gate | 4 | 1 | Logical NAND operation |

## 🏗️ Architecture

### Core Components
- **Component Base Class**: Abstract interface for all components
- **Circuit Manager**: Handles component connections and simulation
- **Input Parser**: Processes circuit definition files
- **Simulation Engine**: Executes real-time circuit simulation

### Design Patterns
```cpp
class AComponent {
public:
    virtual ~AComponent() = default;
    virtual void simulate() = 0;
    virtual void setLink(size_t pin, AComponent *component) = 0;
};

class IComponent {
public:
    virtual ~IComponent() = default;
    virtual void compute() = 0;
    virtual void setValue(nts::Tristate value) = 0;
};
```

## 📝 Circuit Definition Format

### Netlist File (.nts)
```
. chipsets:
4008 adder
4001 mux
4081 and1

. links:
adder:1 in1
adder:2 in2
mux:1 adder:5
and1:1 mux:1
```

### File Structure
- **Chipsets Section**: Component definitions and names
- **Links Section**: Pin connections between components
- **Comments**: Lines starting with '#' for documentation

## 🎮 Interactive Commands

### Shell Commands
```bash
> display          # Show current circuit state
> simulate         # Execute one simulation step
> loop             # Run continuous simulation
> dump             # Display detailed component states
> input=1          # Set input pin value
> output           # Show output pin values
> exit             # Quit simulator
```

### Command Examples
```
display
simulate
input in1=1
input in2=0
loop
```

## 🔬 Simulation Features

### Real-Time Processing
- **Event-Driven**: Updates only when inputs change
- **Propagation Delay**: Realistic signal propagation timing
- **State Management**: Maintains component states across cycles
- **Error Detection**: Identifies circuit conflicts and errors

### Advanced Features
- **Clock Simulation**: Synchronous and asynchronous clock handling
- **Memory Components**: Support for flip-flops and registers
- **Combinatorial Logic**: Complex logic gate combinations
- **Sequential Logic**: State-dependent circuit behavior

## 📊 Technical Specifications

### Performance
- **Simulation Speed**: Real-time circuit execution
- **Memory Usage**: Efficient component state storage
- **Scalability**: Supports large complex circuits
- **Accuracy**: Precise digital logic simulation

### Supported Logic States
- **TRUE (1)**: High logic level
- **FALSE (0)**: Low logic level
- **UNDEFINED (U)**: Unknown or floating state

## 🛠️ Build System

### Compilation
```bash
make          # Build the project
make clean    # Clean build artifacts
make re       # Clean and rebuild
```

### Build Components
- **Main Executable**: Circuit simulator
- **Component Libraries**: Logic gate implementations
- **Header Files**: Component interface definitions

## 🧪 Testing and Validation

### Test Circuits
```bash
# Simple AND gate test
./tekspice and.nts

# Complex adder test
./tekspice adder.nts

# Multiplexer test
./tekspice mux.nts
```

### Validation Features
- **Circuit Verification**: Validates component connections
- **Logic Testing**: Confirms correct logical behavior
- **Error Reporting**: Detailed error messages for debugging
- **Performance Testing**: Benchmarks simulation speed

## 📈 Use Cases

### Educational Applications
- **Digital Electronics**: Circuit design and analysis
- **Computer Science**: Logic gate education
- **Engineering**: Circuit prototyping and testing

### Professional Applications
- **Circuit Design**: Rapid prototyping of digital circuits
- **Testing**: Validation of logic implementations
- **Debugging**: Circuit analysis and troubleshooting

## 🔧 Extension Points

### Adding New Components
1. **Inherit from Base**: Extend `AComponent` class
2. **Implement Interface**: Override required methods
3. **Add to Factory**: Register component in creation system
4. **Test Integration**: Validate component behavior

### Component Template
```cpp
class MyComponent : public AComponent {
public:
    void simulate() override {
        // Component simulation logic
    }
    
    void setLink(size_t pin, AComponent *component) override {
        // Pin connection logic
    }
};
```

---

**Built with ❤️ using C++ and digital electronics principles**

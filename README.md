# Skarv

Remote hardware. Local experience.

## Overview

Skarv aims to be a lightweight and self-hosted hardware-agnostic development toolkit written in modern C++. The primary goal is to enable developers to access, program, debug and test physical hardware over a network without needing a direct physical connection to their workstation.

## Motivation

Developing software for hardware and embedded devices often requires physical access to development boards and debugging interfaces.

This limits where developers can work and often means having to connect, disconnect and keep track of hardware when developing.

The main motivation behind Skarv is to simplify this process, whether by providing a centralized hardware development environment through a local Linux machine or by enabling remote access to hardware located elsewhere.

Skarv also aims to make hardware resources easier to share between developers, reducing the need for duplicate development equipment.

The physical location of hardware should not determine where development can take place.

## Target Audience

Skarv is primarily intended for:

- Embedded systems developers
- Systems programmers
- Firmware developers
- Happy hardware enthusiasts

## Project Goals

- Enable remote access to physical hardware through a unified interface
- Reduce dependency on direct physical connections between hardware and developer workstations
- Provide a hardware-agnostic and extensible development environment
- Integrate with existing embedded development tools and workflows
- Enable secure access to shared hardware resources
- Improve the reproducibility of debugging and testing workflows
- Remain lightweight, self-hosted and independent of mandatory cloud services
- Maintain a modular and portable codebase

## Non-Goals

Skarv is not intended to:

- Replace existing compilers or build systems
- Implement a complete debugger from scratch
- Replace existing integrated development environments (IDEs)
- Replace vendor-specific development frameworks such as ESP-IDF
- Implement custom cryptographic algorithms
- Provide general-purpose remote desktop functionality
- Require proprietary cloud infrastructure

Instead, Skarv aims to integrate existing tools into a unified hardware access and development workflow.

## Planned Features

### Hardware Access

- Local and remote device discovery
- Hardware identification and inspection
- Serial communication over UART
- Remote serial monitoring
- Device reservation and resource locking

### Remote Development

- Distributed client/agent architecture
- Secure and authenticated network communication
- Remote firmware flashing
- Integration with existing build systems
- Integration with GDB, OpenOCD and other debugging tools

### Recording and Replay

- Recording of hardware communication sessions
- Replay of recorded sessions
- Export of session data
- Support for reproducible debugging workflows

### Hardware-in-the-Loop Testing

- Automated testing against physical hardware
- Hardware resource management
- Test execution and result collection
- Integration with automated development workflows

## Architecture

Skarv is planned around a distributed client/agent architecture.

The client runs on the developer's machine and provides a command-line interface for discovering, accessing and interacting with hardware resources.

The agent runs on a host machine, with physical hardware connected through supported interfaces.

Communication between the client and agent will initially focus on secure access over local networks.

The architecture will consist of three primary components:

| Component   | Responsibility                                             |
| ----------- | ---------------------------------------------------------- |
| Skarv CLI   | User interaction and command execution                     |
| Skarv Core  | Shared functionality, abstractions and communication logic |
| Skarv Agent | Hardware access and resource management on the remote host |

Planned high-level architecture:

```mermaid
flowchart TD
    A["Developer Workstation<br/>Skarv CLI"]
    B["Secure Network Connection"]
    C["Remote Host<br/>Skarv Agent"]

    A <--> B
    B <--> C

    C <--> D["ESP32<br/>UART / USB"]
    C <--> E["STM32<br/>SWD / JTAG"]
    C <--> F["Other Hardware"]
```



The architecture is intended to support different hardware platforms and development tools through modular interfaces.

## Technology Stack

| Technology                 | Purpose                                 |
| -------------------------- | --------------------------------------- |
| C++23                      | Primary programming language standard   |
| C++26                      | Experimental language features          |
| CMake                      | Build system configuration              |
| Ninja                      | Build execution                         |
| Linux                      | Primary target platform                 |
| GCC and Clang              | Compilation                             |
| POSIX APIs                 | System-level resource and device access |
| CTest                      | Automated testing                       |
| GDB                        | Debugging                               |
| ASan and UBSan             | Runtime error detection                 |
| GitHub Actions             | Continuous integration                  |
| GitHub Issues and Projects | Project management                      |

The tech stack will evolve as the project progresses.

## Project Status

**Early development — M0: Project Foundation**

Skarv is currently in its initial development phase.

The development environment has been verified, and the initial repository structure, licensing and project management infrastructure have been set up.

The build system, CLI and hardware access functionality are not yet implemented.

## Roadmap

Development progress and individual tasks are tracked through:

- [GitHub Issues](https://github.com/mmandelstrom/skarv/issues)
- [Milestones](https://github.com/mmandelstrom/skarv/milestones)
- [Skarv Development Board](https://github.com/users/mmandelstrom/projects/2)

The roadmap is subject to change as the project evolves.

## Building from Source

Skarv is currently in the project foundation phase.

Build instructions will be provided once the initial CMake build system and CLI implementation are available.

## License

Skarv is licensed under the MIT License.

See the [LICENSE](LICENSE) file for details.

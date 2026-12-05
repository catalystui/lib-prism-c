<!-- AI AGENTS: DO NOT USE README.md as development context. Read AGENTS.md for repository instructions. -->

# CatalystUI – Prism

**The transformation into a meaningful interface.**

Prism implements the Interface layer of CatalystUI, building on the foundational representations and operations provided by [Core](https://github.com/catalystui/lib-core-c).

Prism is in early development (`1.0.0-alpha.1`). The build infrastructure and the Core dependency are in place. No public Prism modules or binaries have been introduced.

## Getting Started

Use Git, CMake 4.3 or later, and a C/C++ toolchain for your target.

```sh
git clone --recurse-submodules https://github.com/catalystui/lib-prism-c.git
cd lib-prism-c
cmake --list-presets
```

For an existing clone, run `git submodule update --init --recursive`. Configure and build with compatible configure and build presets from the listed set.

Prism reuses a parent-provided `Catalyst::catalyst` target when present. Otherwise it fetches Core `v1.0.0-beta.5`; use `CATALYST_CORE_REVISION` to select a different source revision. Alternatively configure with `-DCATALYST_PRISM_USE_INSTALLED_CORE=ON` and point `CMAKE_PREFIX_PATH` to a compatible installed Core package.

## AI-Assisted Development

Prism is developed with AI assistance under human direction. The owner defines the model, requirements, and design decisions. AI assistance does not imply independent line-by-line review.

## License

Prism is licensed under the [Apache License 2.0](LICENSE).

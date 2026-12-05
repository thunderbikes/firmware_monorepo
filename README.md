# Monorepo

This is the concept of a monorepo. Each project will have a subfolder in the `code/` directory, then a corresponding html doxygen docs in `/docs`. An example project can be seen through the Battery Managment (batman) code. 

Ideally each project is set up in a way that makes it easily compilable, such as make or Cmake. The batman project is currently using a makefile.

Doxygen for projects are automatically generated, and can be found [here](https://thunderbikes.github.io/firmware_monorepo/).

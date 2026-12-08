Headers placed here are intended for entire systems or for use with multiple ICs. For example, `ysxMSC4Sys.h` provides a standard bus and includes all the ICs needed for an Intel 4004 system with 4002 and 4001 chips.

These headers are likely to contain very little unique functionality, since each IC has its own header in the appropriate directory. An exception is made for ICs so simple that a dedicated header would add unnecessary bulk. These ICs are often part of a series, such as the 7400 series. Since many are basic logic gates, creating a separate header for a single NOR gate, for example, would be excessive. For this reason, I created a directory called `Series`.

If I find simple ICs that do not belong to a series, I’ll either place them directly in this directory or create a separate `Basic` directory for simple, general-purpose ICs.

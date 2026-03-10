#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "process.h"

typedef struct {
    Process *processes;     // Array of all processes
    int num_processes;
    int current_time;       // The global clock
    int context_switches;
    char *gantt_log;        // String to store which PID ran at each tick
} SchedulerState;

// Function signatures for the algorithms (to be implemented in later phases)
void schedule_fcfs(SchedulerState *state);
void schedule_rr(SchedulerState *state, int quantum);

#endif
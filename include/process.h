#ifndef PROCESS_H
#define PROCESS_H

#define MAX_PID_LEN 16

typedef struct {
    char pid[MAX_PID_LEN];
    int arrival_time;
    int burst_time;
    
    // Dynamic Simulation State
    int remaining_time;
    int start_time;        // To track first time CPU is grabbed (for RT)
    int finish_time;       // To track completion (for TT)
    
    // MLFQ Specifics
    int priority;          // Current queue level
    int allotment_used;    // Cumulative time spent at current priority
    
    // Final Metrics
    int turnaround_time;
    int waiting_time;
    int response_time;
} Process;

#endif
// #include<stdio.h>
// #include<stdlib.h>
 
// int visited[7] = {0,0,0,0,0,0,0};
//     int A [7][7] = {
//         {0,1,1,1,0,0,0},
//         {1,0,1,0,0,0,0},
//         {1,1,0,1,1,0,0},
//         {1,0,1,0,1,0,0},
//         {0,0,1,1,0,1,1},
//         {0,0,0,0,1,0,0}, 
//         {0,0,0,0,1,0,0} 
//     };
 
// void DFS(int i){
//     printf("%d ", i);
//     visited[i] = 1;
//     for (int j = 0; j < 7; j++)
//     {
//         if(A[i][j]==1 && !visited[j]){
//             DFS(j);
//         }
//     }
// }
 
// int main(){ 
//     // DFS Implementation  
//     DFS(0); 
//     return 0;
// }




// #include<stdio.h>
// #include<stdlib.h>
 
// struct queue
// {
//     int size;
//     int f;
//     int r;
//     int* arr;
// };
 
 
// int isEmpty(struct queue *q){
//     if(q->r==q->f){
//         return 1;
//     }
//     return 0;
// }
 
// int isFull(struct queue *q){
//     if(q->r==q->size-1){
//         return 1;
//     }
//     return 0;
// }
 
// void enqueue(struct queue *q, int val){
//     if(isFull(q)){
//         printf("This Queue is full\n");
//     }
//     else{
//         q->r++;
//         q->arr[q->r] = val;
//         // printf("Enqued element: %d\n", val);
//     }
// }
 
// int dequeue(struct queue *q){
//     int a = -1;
//     if(isEmpty(q)){
//         printf("This Queue is empty\n");
//     }
//     else{
//         q->f++;
//         a = q->arr[q->f]; 
//     }
//     return a;
// }
 
// int main(){
//     // Initializing Queue (Array Implementation)
//     struct queue q;
//     q.size = 400;
//     q.f = q.r = 0;
//     q.arr = (int*) malloc(q.size*sizeof(int));
    
//     // BFS Implementation 
//     int node;
//     int i = 1;
//     int visited[7] = {0,0,0,0,0,0,0};
//     int a [7][7] = {
//         {0,1,1,1,0,0,0},
//         {1,0,1,0,0,0,0},
//         {1,1,0,1,1,0,0},
//         {1,0,1,0,1,0,0},
//         {0,0,1,1,0,1,1},
//         {0,0,0,0,1,0,0}, 
//         {0,0,0,0,1,0,0} 
//     };
//     printf("%d", i);
//     visited[i] = 1;
//     enqueue(&q, i); // Enqueue i for exploration
//     while (!isEmpty(&q))
//     {
//         int node = dequeue(&q);
//         for (int j = 0; j < 7; j++)
//         {
//             if(a[node][j] ==1 && visited[j] == 0){
//                 printf("%d", j);
//                 visited[j] = 1;
//                 enqueue(&q, j);
//             }
//         }
//     }
//     return 0;
// }
// Code Snippet 3: Implementing BFS using queue in C

// We’ll see if our algorithm actually works, and if it reverts the Breadth-First Search traversal order of the graph we fed into the program. As you could observe, we have started our traversal considering node 0 as the root node. And when we ran the program, the output we received was:

// 0123456
// PS D:\MyData\Business\code playground\Ds & Algo with Notes\Code>
// Figure 1: Output when the root node is 0

// But if we change our root node from 0 to 1, the output changes to:

// 1023456
// PS D:\MyData\Business\code playground\Ds & Algo with Notes\Code>
// Figure 2: Output when root node is 1

// I encourage you all to try this yourself. It shall work for any node you start with, and any graph you feed into the program. I hope I made this clear for you all. You can go through the lectures again for a better understanding of things. Depth First Search is what we’ll cover next.

 

// Thank you for being with me throughout the session. I hope you enjoyed it. If you appreciate my work, please let your friends know about this channel too. Lectures on graphs have just started, and if you haven’t saved this already, you just have to move on to codewithharry.com or my YouTube channel to access them. See you all there in the next lecture where we’ll explore the next traversal method, the Depth First Search Till then keep learning. 

 

// < < Previous
// Next > >



// CodeWithHarry Logo
// CodeWithHarry
// Managed by CWH Solutions
// Privacy
// Terms
// Shop
// Contact
// Refund
// Depth First Search (DFS) Graph Traversal in Data Structures | CodeWithHarry

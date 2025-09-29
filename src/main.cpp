#include <iostream>
#include "ThreadPool.h"
using namespace std;

void ReciveRequest()
{
   std::this_thread::sleep_for(std::chrono::milliseconds(500));
   std::cout<<"Recivied Request: Thread id "<<std::this_thread::get_id();
   std::this_thread::sleep_for(std::chrono::milliseconds(500));
   std::cout<<"Authenticate Request: Thread id "<<std::this_thread::get_id();
   std::this_thread::sleep_for(std::chrono::milliseconds(500));
   std::cout<<"Authorization Request: Thread id "<<std::this_thread::get_id();
   std::this_thread::sleep_for(std::chrono::milliseconds(500));
   std::cout<<"Sent to ETCD: Thread id "<<std::this_thread::get_id();
}
int main()
{
    ThreadPool pool(4);
    while(1)
    {
        std::cout<<"=========================API Server==============="<<std::endl;
        std::cout<<"=========================Waiting for requests==============="<<std::endl;
        pool.pushTask(ReciveRequest);
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    }
    return 1;
}
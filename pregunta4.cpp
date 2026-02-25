#include <thread>
#include <iostream>
#include <fstream>
#include <mutex>

std::mutex writeMutex;

void Escribir(const char * cosa){
    std::fstream file;

    std::lock_guard<std::mutex> guard(writeMutex);
    file.open("texto.txt",std::fstream::in | std::fstream::out | std::fstream::app);

    file << cosa;
}


int main(){
    std::thread t1(Escribir, "Hola soy el hilo 1\n");
    std::thread t2(Escribir, "Hola soy el hilo 2\n");
    std::thread t3(Escribir, "Hola soy el hilo 3\n");
    std::thread t4(Escribir, "Hola soy el hilo 4\n");
    std::thread t5(Escribir, "Hola soy el hilo 5\n");

    t1.join();
    t2.join();
    t3.join();
    t4.join();
    t5.join();

    return 0;
}
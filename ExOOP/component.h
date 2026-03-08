#ifndef CPU_SIM_H_
#define CPU_SIM_H_

#include <string>
#include <cstdint>
#include <algorithm>

namespace CPU_SIM{
    class IResettable{ 
        public:
            virtual void reset() = 0;
            virtual ~IResettable();
            
    };

    class Component : public IResettable{
        protected:
            std::string name;
            uint32_t id;
            uint8_t stare;
        public:
            Component(const std::string& n, uint32_t i, uint8_t s) 
                : name(n), id(i), stare(s) {}
            Component(const Component& object)
                : name(object.name), id(object.id), stare(object.stare) {}
            virtual ~Component();            
            virtual void status();
            void reset() override;
    };

    class MemoryUnit {
    public:
        virtual void read() = 0;
        virtual void write() = 0;
        virtual ~MemoryUnit() = default;
    };

    template <typename T, int SIZE>
    class RegFile : public Component, public MemoryUnit{ 
        private: 
            T registers[SIZE];
        public:
            RegFile(const std::string& n, uint32_t i, uint8_t s, T reg[SIZE]) : Component(n,i,s) {
                std::copy(reg, reg + SIZE, registers);
            } 
            void read() override;
            void write() override;
            virtual void status() override;
            void reset() override;
    };

    class ALU : public Component{ 
      public: 
        uint32_t add(uint32_t val1, uint32_t val2);
        uint32_t sub(uint32_t val1, uint32_t val2);
        uint32_t mul(uint32_t val1, uint32_t val2);   
        void reset() override;
    };
}

#endif
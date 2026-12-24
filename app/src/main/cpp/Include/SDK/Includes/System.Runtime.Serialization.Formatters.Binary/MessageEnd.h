#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class MessageEnd : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "MessageEnd", BNM::Image("mscorlib.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sout);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* input) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Dump() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Dump_1(BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sout);
						}
						
					};
				}
			}
		}
	}
}

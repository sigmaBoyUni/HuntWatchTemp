#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class BinaryAssembly : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "BinaryAssembly", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T assemId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_assemId(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("assemId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T assemblyString() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_assemblyString(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("assemblyString");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Set(int assemId, BNM::Structures::Mono::String* assemblyString) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemId, assemblyString);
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
						
					};
				}
			}
		}
	}
}

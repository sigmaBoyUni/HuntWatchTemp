#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class BinaryAssemblyInfo : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "BinaryAssemblyInfo", BNM::Image("mscorlib.dll"));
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
						/* @brief Orig Type: System.Reflection.Assembly */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T assembly() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Reflection.Assembly */
						void set_assembly(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("assembly");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Reflection.Assembly */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAssembly() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssembly", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}

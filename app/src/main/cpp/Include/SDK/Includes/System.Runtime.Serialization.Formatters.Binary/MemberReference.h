#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class MemberReference : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "MemberReference", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T idRef() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idRef");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_idRef(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("idRef");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Set(int idRef) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idRef);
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

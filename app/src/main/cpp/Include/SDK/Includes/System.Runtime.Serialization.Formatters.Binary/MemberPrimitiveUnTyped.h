#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class MemberPrimitiveUnTyped : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "MemberPrimitiveUnTyped", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						template <typename T = int> T typeInformation() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalPrimitiveTypeE */
						void set_typeInformation(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("typeInformation");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $value() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object */
						void set_$value(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("value");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Set(int typeInformation, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeInformation, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Set_1(int typeInformation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeInformation);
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

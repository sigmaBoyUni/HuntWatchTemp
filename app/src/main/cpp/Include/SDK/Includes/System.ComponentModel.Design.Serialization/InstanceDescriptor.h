#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			namespace Serialization {
				class InstanceDescriptor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.ComponentModel.Design.Serialization", "InstanceDescriptor", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Collections.ICollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $Arguments$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Arguments$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ICollection */
					void set_$Arguments$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Arguments$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $IsComplete$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsComplete$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$IsComplete$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsComplete$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Reflection.MemberInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $MemberInfo$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MemberInfo$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.MemberInfo */
					void set_$MemberInfo$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$MemberInfo$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.ICollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Arguments() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Arguments", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Reflection.MemberInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MemberInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class Flags

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "Flags", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AnyVisibility() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AnyVisibility");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_AnyVisibility(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AnyVisibility");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstancePublic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstancePublic");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstancePublic(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstancePublic");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstancePrivate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstancePrivate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstancePrivate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstancePrivate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstanceAnyVisibility() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstanceAnyVisibility");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstanceAnyVisibility(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstanceAnyVisibility");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticPublic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticPublic");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticPublic(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticPublic");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticPrivate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticPrivate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticPrivate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticPrivate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticAnyVisibility() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticAnyVisibility");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticAnyVisibility(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticAnyVisibility");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstancePublicDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstancePublicDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstancePublicDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstancePublicDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstancePrivateDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstancePrivateDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstancePrivateDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstancePrivateDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InstanceAnyDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstanceAnyDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_InstanceAnyDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InstanceAnyDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticPublicDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticPublicDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticPublicDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticPublicDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticPrivateDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticPrivateDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticPrivateDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticPrivateDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticAnyDeclaredOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticAnyDeclaredOnly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticAnyDeclaredOnly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticAnyDeclaredOnly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StaticInstanceAnyVisibility() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticInstanceAnyVisibility");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_StaticInstanceAnyVisibility(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StaticInstanceAnyVisibility");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.BindingFlags */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllMembers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllMembers");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.BindingFlags */
				static void set_AllMembers(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AllMembers");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

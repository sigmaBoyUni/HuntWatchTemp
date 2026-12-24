#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class EventInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "EventInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.EventInfo/AddEventAdapter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cached_add_event() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached_add_event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.EventInfo/AddEventAdapter */
			void set_cached_add_event(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cached_add_event");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAddMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRemoveMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemoveMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAddMethod_1(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRemoveMethod_1(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemoveMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRaiseMethod(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRaiseMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_EventHandlerType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventHandlerType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality(System::Reflection::EventInfo* left, System::Reflection::EventInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::EventInfo* left, System::Reflection::EventInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Reflection.EventInfo */
			template <typename T = System::Reflection::EventInfo*> static T internal_from_handle_type(BNM::Types::nuint event_handle, BNM::Types::nuint type_handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("System.Reflection::EventInfo::internal_from_handle_type");
				return (T)__bnm__method__(event_handle, type_handle);
			}
			/* @brief Orig Type: System.Reflection.EventInfo */
			template <typename T = System::Reflection::EventInfo*> static T GetEventFromHandle(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* reflectedType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventFromHandle", 2);
				return __bnm__method__(handle, reflectedType);
			}
			
		};
	}
}

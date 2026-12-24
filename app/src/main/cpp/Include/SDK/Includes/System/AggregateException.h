#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AggregateException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AggregateException", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception> */
		template <typename T = void* /*GENERICTYPE*/> T m_innerExceptions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_innerExceptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception> */
		void set_m_innerExceptions(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_innerExceptions");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseException", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.ObjectModel.ReadOnlyCollection`1<System.Exception> */
		template <typename T = void* /*GENERICTYPE*/> T get_InnerExceptions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InnerExceptions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.AggregateException */
		template <typename T = System::AggregateException*> T Flatten() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flatten", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Message() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

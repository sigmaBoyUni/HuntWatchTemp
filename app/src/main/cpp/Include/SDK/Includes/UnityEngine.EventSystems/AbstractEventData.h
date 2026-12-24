#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class AbstractEventData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "AbstractEventData", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Used() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Used");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Used(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Used");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Use() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Use", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_used() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_used", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

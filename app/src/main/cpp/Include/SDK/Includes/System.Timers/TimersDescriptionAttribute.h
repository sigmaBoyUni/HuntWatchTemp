#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Timers {
		class TimersDescriptionAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Timers", "TimersDescriptionAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T replaced() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("replaced");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_replaced(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("replaced");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Description() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Description", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

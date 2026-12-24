#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class CompModSwitches

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "CompModSwitches", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Diagnostics.BooleanSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T commonDesignerServices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("commonDesignerServices");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.BooleanSwitch */
			static void set_commonDesignerServices(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("commonDesignerServices");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.TraceSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T eventLog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventLog");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.TraceSwitch */
			static void set_eventLog(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("eventLog");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Diagnostics.BooleanSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CommonDesignerServices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CommonDesignerServices", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Diagnostics.TraceSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_EventLog() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventLog", 0);
				return __bnm__method__();
			}
			
		};
	}
}
